//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-13.
//
#pragma once
#include <vector>

#include "GeometryFwd.h"
#include "MathFwd.h"


namespace Kristeni::Tools
{
    class Visualizer
    {


    public:
        Visualizer() = default;

        static void ShowPoints2d(std::vector<Kristeni::Math::Point2d*>& SortedPoints, Kristeni::Math::Point2d& Head, Kristeni::Math::Point2d& Tail);


        static void ShowPolygon2d(Kristeni::Geometry::Polygon2d& Polygon);








    };
}
