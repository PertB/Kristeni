//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//
#pragma once

#include "Point2.h"
#include "Vector2.h"

namespace Kristeni::Math
{
    // Forward declaration of templates
    template<typename T> struct TVector2;

    template<typename T> struct TPoint2;

    // Forward declaration of concrete types
    using Vector2d = Kristeni::Math::TVector2<double>;

    using Point2d = Kristeni::Math::TPoint2<double>;

}