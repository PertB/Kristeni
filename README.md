# Kristeni

C++20 static libraries for the Kristeni project, built with CMake and tested with GoogleTest.
A separate preset builds them for debugging inside Unreal Engine 5.9.

## Requirements

| Tool         | Version                                                                    |
|--------------|----------------------------------------------------------------------------|
| CMake        | 3.25 or newer                                                              |
| C++ compiler | C++20 support (MSVC, Clang or GCC)                                         |
| Ninja        | any recent version (used by the `Debug` preset)                            |
| Internet     | needed on the first configure of `Debug`, to download GoogleTest v1.17.0   |

Extra requirements for the `Unreal-Debug` preset (Windows only):

- Visual Studio 2026 with the **MSVC v14.52** build tools
  (Visual Studio Installer → *Individual components*).
- Windows SDK 10.0.26100.0

## Project structure

```
Kristeni/
├── CMakeLists.txt
├── CMakePresets.json
├── Source/
│   ├── Core/              # KristeniCore
│   │   ├── CMakeLists.txt
│   │   ├── Public/        # public headers
│   │   └── Private/       # implementation
│   ├── Math/              # KristeniMath (same layout)
│   ├── Data/              # KristeniData (same layout)
│   └── Sandbox/           # KristeniSandbox: a program for trying the libraries
└── Tests/
    ├── CMakeLists.txt
    └── Math/              # GoogleTest tests
```

Each library puts its public headers in `Public/`. Code in `Private/` is not visible to other targets.

## Targets

| Target            | Alias            | Type           | Links to                  |
|-------------------|------------------|----------------|---------------------------|
| `KristeniCore`    | `Kristeni::Core` | static library | —                         |
| `KristeniMath`    | `Kristeni::Math` | static library | —                         |
| `KristeniData`    | `Kristeni::Data` | static library | —                         |
| `KristeniSandbox` | —                | executable     | Core, Math                |
| `KristeniTests`   | —                | executable     | Math, `GTest::gtest_main` |

## Presets

Configure presets:

| Preset         | Generator                         | Configuration | C runtime (MSVC) | Tests | Sandbox | Platform |
|----------------|-----------------------------------|---------------|------------------|-------|---------|----------|
| `Debug`        | Ninja                             | Debug         | `/MDd`           | ON    | ON      | any      |
| `Unreal-Debug` | Visual Studio 18 2026, MSVC 14.52 | Debug         | `/MD`            | OFF   | OFF     | Windows  |

Build presets:

| Preset         | Configure preset | Builds                           |
|----------------|------------------|----------------------------------|
| `Debug`        | `Debug`          | all targets                      |
| `Sandbox`      | `Debug`          | `KristeniSandbox` only           |
| `Unreal-Debug` | `Unreal-Debug`   | all targets, Debug configuration |

List them with:

```
cmake --list-presets=all
```

## Building

The `Debug` preset takes the compiler from the environment.
On Windows with MSVC, run the commands from **x64 Native Tools Command Prompt for VS 2026**.

```
cmake --preset Debug
cmake --build --preset Debug
```

| Target            | Output (Windows)                                 |
|-------------------|--------------------------------------------------|
| `KristeniCore`    | `Build/Debug/Source/Core/KristeniCore.lib`       |
| `KristeniMath`    | `Build/Debug/Source/Math/KristeniMath.lib`       |
| `KristeniData`    | `Build/Debug/Source/Data/KristeniData.lib`       |
| `KristeniSandbox` | `Build/Debug/Source/Sandbox/KristeniSandbox.exe` |
| `KristeniTests`   | `Build/Debug/Tests/KristeniTests.exe`            |

### Running the tests

```
ctest --test-dir Build/Debug --output-on-failure
```

Tests are built only by the `Debug` preset (`KRISTENI_BUILD_TESTS=ON`).

### Running the sandbox

```
cmake --build --preset Sandbox
Build\Debug\Source\Sandbox\KristeniSandbox.exe
```

CMake presets cannot start a program: run it from its path or from the IDE.

## Debugging in Unreal Engine 5.9

`Unreal-Debug` builds the libraries for linking into an Unreal Engine 5.9 module,
so you can step through Kristeni code in the debugger:

- **Same C++ standard.** C++20 is the Unreal Engine 5.9 default.
- **Unoptimized code with full debug information** (Debug configuration).
- **Release C runtime (`/MD`).** Unreal always links the release CRT; a library built
  with `/MDd` fails to link with `LNK2038`. `_DEBUG` is not defined, so
  `_ITERATOR_DEBUG_LEVEL` is 0, as in Unreal.
- **Fixed compiler version.** The preset selects MSVC 14.52 by itself,
  so no developer command prompt and no IDE toolchain setup are needed.

```
cmake --preset Unreal-Debug
cmake --build --preset Unreal-Debug
```

| Library        | Output                                                  |
|----------------|---------------------------------------------------------|
| `KristeniCore` | `Build/Unreal-Debug/Source/Core/Debug/KristeniCore.lib` |
| `KristeniMath` | `Build/Unreal-Debug/Source/Math/Debug/KristeniMath.lib` |
| `KristeniData` | `Build/Unreal-Debug/Source/Data/Debug/KristeniData.lib` |

Public headers are in `Source/<Module>/Public/`.

### Compiler version

Link the libraries only into an Unreal build that uses **the same MSVC version or a newer one**:
the linker must not be older than the compiler that built the library.

Unreal Engine 5.9 lists the MSVC versions it prefers and the ones it refuses in
`Engine/Config/Windows/Windows_SDK.json` (`PreferredVisualCppVersions`, `BannedVisualCppVersions`).
The Unreal Build Tool log shows the version it picked. If that version is not 14.52,
change the `toolset` version in `CMakePresets.json` to match it.

## IDEs

- **CLion** loads the presets as CMake profiles automatically. New profiles are
  disabled by default: enable them in
  *Settings → Build, Execution, Deployment → CMake*.
  To run the sandbox, reload the project (*File → Reload CMake Project*), then pick the
  **KristeniSandbox** run configuration with the **Debug** profile.
- **Visual Studio 2026**: *File → Open → Folder*, then pick a preset in the toolbar.
- **VS Code**: install the *CMake Tools* extension, then pick a preset.

## CMake options

| Option                   | Description                | `Debug` | `Unreal-Debug` |
|--------------------------|----------------------------|---------|----------------|
| `KRISTENI_BUILD_TESTS`   | Build the GoogleTest tests | `ON`    | `OFF`          |
| `KRISTENI_BUILD_SANDBOX` | Build the sandbox program  | `ON`    | `OFF`          |

When you configure without a preset, both options are off.

## License

Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
