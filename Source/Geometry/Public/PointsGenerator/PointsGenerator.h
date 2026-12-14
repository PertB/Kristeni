//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-13.
//
#pragma once

#include <cstdint>
#include <cstdlib>
#include <random>

#include <vector>

#include "MathFwd.h"



namespace Kristeni::Geometry
{


    template<typename T>
    class TPointsGenerator
    {
    public:
        TPointsGenerator() = default;


        static void GeneratePoints(
            std::vector<Kristeni::Math::TPoint2<T>>& Points,
            size_t NumPoints = 100,
            int CoordLimit = 100,
            bool bOverlapPoints = true)
        {
            if (NumPoints <= 3)
            {
                NumPoints = 3;
            }

            Points.clear();
            Points.reserve(NumPoints);

            static std::mt19937 Generator{std::random_device{}()};
            std::uniform_real_distribution<double> Range(-CoordLimit, CoordLimit);


            for (size_t i = 0; i < NumPoints; ++i)
            {
                const double X = Range(Generator);
                const double Y = Range(Generator);

                Kristeni::Math::TPoint2<T> Point(X, Y);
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
    };
}

