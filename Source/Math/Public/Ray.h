//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-15.
//
#pragma once
#include "Point2.h"

namespace Kristeni::Math
{
    template<typename T>
    struct Ray
    {
        TPoint2<T> Origin;

        TVector2<T> Direction;

    };


}
