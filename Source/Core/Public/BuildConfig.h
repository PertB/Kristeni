//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-12.
//
#pragma once

#ifndef KRISTENI_DEBUG
    #define KRISTENI_DEBUG 1
#endif

#if KRISTENI_DEBUG
    #define K_DEBUG(...) __VA_ARGS__
#else
    #define K_DEBUG(...)
#endif