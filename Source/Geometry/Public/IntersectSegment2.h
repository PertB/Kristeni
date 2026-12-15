//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-15.
//
#pragma once
#include <algorithm>
#include <vector>

#include "MathUtility.h"

namespace Kristeni::Geometry
{
    template<typename T>
    struct TIntersectSegment2
    {
        TIntersectSegment2<T> Segment;

        std::vector<double> IntersectionParams;

        TIntersectSegment2() = default;

        [[nodiscard]] bool HasIntersectionParam(const double Param)
        {
            return std::ranges::any_of(IntersectionParams,[Param]()
            {
               return std::abs(Param) < K_DOUBLE_SMALL_NUMBER;
            });
        }
    };
}
