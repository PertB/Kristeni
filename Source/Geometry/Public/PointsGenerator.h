//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-13.
//
#pragma once

#include <cstdint>
#include <cstdlib>
#include <ctime>
#include <vector>

#include "MathFwd.h"

namespace Kristeni::Geometry
{
    class PointsGenerator
    {
    public:
        PointsGenerator() = default;

        static void Generate2dPoints(
            std::vector<Kristeni::Math::Point2d>& Points,
            size_t Count = 100,
            int Limit = 100,
            bool bOverlapPoints = true);

    };

}

