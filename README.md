# Kristeni

A C++20 static library (`KristeniCore`) built with CMake, tested with GoogleTest,
with build presets that match the Unreal Engine 5.9 compiler.

## Requirements

| Tool         | Version                                                     |
|--------------|-------------------------------------------------------------|
| CMake        | 3.25 or newer                                               |
| C++ compiler | C++20 support (MSVC, Clang or GCC)                          |
| Ninja        | any recent version (used by the standard presets)           |
| Internet     | needed on the first configure, to download GoogleTest v1.17.0 |

Extra requirements for the **Unreal** presets (Windows only):

- Visual Studio 2026 with the **MSVC v14.50** build tools
  (installer component `Microsoft.VisualStudio.Component.VC.14.50.18.0.x86.x64`).
  This is the same toolset Unreal Engine 5.9 uses.
- Windows SDK 10.0.26100.0

## Project structure

```
Kristeni/
├── CMakeLists.txt
├── CMakePresets.json
├── Source/
│   └── Core/
│       ├── CMakeLists.txt
│       ├── Public/        # public headers (Core.h)
│       └── Private/       # implementation (Core.cpp)
└── Tests/
    ├── CMakeLists.txt
    └── Core/              # GoogleTest tests
```

## Presets

| Preset               | Generator                         | Build type     | Tests | Platform |
|----------------------|-----------------------------------|----------------|-------|----------|
| `Debug`              | Ninja                             | Debug          | ON    | any      |
| `Release`            | Ninja                             | Release        | ON    | any      |
| `RelWithDebInfo`     | Ninja                             | RelWithDebInfo | ON    | any      |
| `MinSizeRel`         | Ninja                             | MinSizeRel     | ON    | any      |
| `Unreal-Development` | Visual Studio 18 2026, MSVC 14.50 | RelWithDebInfo | OFF   | Windows  |
| `Unreal-Shipping`    | Visual Studio 18 2026, MSVC 14.50 | Release        | OFF   | Windows  |

List them with:

```
cmake --list-presets
```

## Building

### Standard presets

The Ninja presets take the compiler from the environment.
On Windows with MSVC, run the commands from **x64 Native Tools Command Prompt for VS 2026**.

```
cmake --preset Debug
cmake --build --preset Debug
```

The library is written to `Build/Debug/Source/Core/`.

### Running the tests

```
ctest --test-dir Build/Debug --output-on-failure
```

Tests are built only by the standard presets (`KRISTENI_BUILD_TESTS=ON`).

## Using with Unreal Engine 5.9

The Unreal presets differ from the standard ones in two ways:

- **Same compiler as Unreal Engine 5.9.** CMake selects MSVC 14.50 by itself,
  so no developer command prompt and no IDE toolchain setup are needed.
- **Release C runtime (`/MD`) in every configuration.** Unreal always links the
  release CRT; a library built with `/MDd` fails to link with `LNK2038`.

```
cmake --preset Unreal-Development
cmake --build --preset Unreal-Development
```

| Preset               | Output                                                     |
|----------------------|------------------------------------------------------------|
| `Unreal-Development` | `Build/Unreal-Development/Source/Core/RelWithDebInfo/KristeniCore.lib` |
| `Unreal-Shipping`    | `Build/Unreal-Shipping/Source/Core/Release/KristeniCore.lib`           |

Public headers are in `Source/Core/Public/`.

## IDEs

- **CLion** loads the presets as CMake profiles automatically. New profiles are
  disabled by default: enable them in
  *Settings → Build, Execution, Deployment → CMake*.
- **Visual Studio 2026**: *File → Open → Folder*, then pick a preset in the toolbar.
- **VS Code**: install the *CMake Tools* extension, then pick a preset.

## CMake options

| Option                 | Description                    | Value in presets                        |
|------------------------|--------------------------------|-----------------------------------------|
| `KRISTENI_BUILD_TESTS` | Build the GoogleTest tests     | `ON` in standard presets, `OFF` in Unreal presets |

When you configure without a preset, `KRISTENI_BUILD_TESTS` is off.

## License

Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
