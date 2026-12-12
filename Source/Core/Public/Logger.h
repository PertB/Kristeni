//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-12.
//
#pragma once

#include <iostream>
#include <format>
#include <syncstream>

#define LOG_COLOR_Log         "\033[0m"
#define LOG_COLOR_Display     "\033[32m"
#define LOG_COLOR_Warning     "\033[93m"
#define LOG_COLOR_Error       "\033[31m"
#define LOG_COLOR_Fatal       "\033[1;31m"
#define LOG_COLOR_Verbose     "\033[90m"
#define LOG_COLOR_VeryVerbose "\033[96m"
#define LOG_COLOR_Reset       "\033[0m"

#define LOG(Category, Level, ...)       \
    std::osyncstream(std::cout)         \
        << LOG_COLOR_##Level            \
        << #Category ": " #Level ": "   \
        << std::format(__VA_ARGS__)     \
        << LOG_COLOR_Reset << '\n'
