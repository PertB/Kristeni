//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-12.
//

#include "Visualizer.h"

#include "Logger.h"
#include "MathFwd.h"
#include "Point2.h"
#include "PointsGenerator/PointsGenerator.h"
#include "Algorithms/SortPointsForSweep.h"


int main()
{
    Kristeni::Math::Point2d Head{0.0f, 0.0f};
    Kristeni::Math::Point2d Tail{0.0f, 0.0f};

    std::vector<Kristeni::Math::TPoint2<double>> Points;

    Kristeni::Geometry::TPointsGenerator<double>::GeneratePoints(Points, 10, 50);

    std::vector<Kristeni::Math::Point2d> Points1
    {
        Kristeni::Math::Point2d(0, 0),
        Kristeni::Math::Point2d(20, 20),
        Kristeni::Math::Point2d(120, 20),
        Kristeni::Math::Point2d(180, 80),

    };

    std::vector<Kristeni::Math::Point2d*> SortedPoints;

    Kristeni::Geometry::PreparePointsForSweep(Points, SortedPoints, &Head, &Tail);

    Kristeni::Tools::Visualizer::Show(SortedPoints, Head, Tail);

    return 0;
}
