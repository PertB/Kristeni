//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-16.
//
#pragma once
#include "MathFwd.h"
#include "adobe/predicates/predicates.hpp"

namespace Kristeni::Predicates
{

    inline double Orient2d(const Math::Point2d& P0, const Math::Point2d& P1, const Math::Point2d& P2)
    {
        const double p0[2]{P0.X, P0.Y};
        const double p1[2]{P1.X, P1.Y};
        const double p2[2]{P2.X, P2.Y};

        return adobe::predicates::orient2d(p0, p1, p2);
    }
}
