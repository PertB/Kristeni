//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-13.
//
#include "PointsGenerator.h"

#include <random>

#include "Point2.h"

namespace Kristeni::Geometry
{
    void PointsGenerator::Generate2dPoints(
    std::vector<Kristeni::Math::Point2d>& Points,
    size_t Count,
    int Limit,
    bool bOverlapPoints
    )
    {

        if (Count <= 3)
        {
            Count = 3;
        }

        Points.clear();
        Points.reserve(Count);

        static std::mt19937 Generator{std::random_device{}()};
        std::uniform_real_distribution<double> Range(-Limit, Limit);


        for (size_t i = 0; i < Count; ++i)
        {
            const double X = Range(Generator);
            const double Y = Range(Generator);

            Kristeni::Math::Point2d Point(X, Y);
            Points.push_back(Point);
        }

        if (bOverlapPoints)
        {
            std::uniform_int_distribution<std::size_t> OverlapRange(0, (Points.size() - 1) / 2);
            std::size_t OverlapCount = OverlapRange(Generator);

            for (std::size_t i = 0; i < OverlapCount; ++i)
            {
                std::uniform_int_distribution<std::size_t> IndexRange(0, Points.size() - 1);
                std::size_t PointIndex = IndexRange(Generator);
                std::size_t OverlapPointIndex = IndexRange(Generator);

                Points[PointIndex] = Points[OverlapPointIndex];
            }
        }
    }

}




