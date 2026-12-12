//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-12.
//
#pragma once
#include <algorithm>
#include <vector>

#include "Logger.h"
#include "Point2.h"

namespace Kristeni::Math::Algorithms
{

    //TODO да си направя функция която проверява еднакви точки и ги премахва
    template<typename T>
    void PreparePointsForSweep(
        std::vector<TPoint2<T>>& OriginalPoints,
        std::vector<TPoint2<T>*>& SortedPoints,
        TPoint2<T>* Head,
        TPoint2<T>* Tail,
        T kPaddingFactor = 0.35f)
    {

        T MinX = K_MAX<T>;
        T MaxX = K_MIN<T>;

        T MinY = K_MAX<T>;
        T MaxY = K_MIN<T>;


        if (OriginalPoints.empty())
        {
            LOG(SortPointsForSweep, Fatal, "OriginalPoints is empty");
            throw std::invalid_argument("OriginalPoints is empty");
        }

        std::size_t Size = OriginalPoints.size();
        SortedPoints.clear();
        SortedPoints.reserve(Size);

        for (const auto& Point : OriginalPoints)
        {
            if (Point.X > MaxX)
            {
                MaxX = Point.X;
            }
            if (Point.X < MinX)
            {
                MinX = Point.X;
            }
            if (Point.Y > MaxY)
            {
                MaxY = Point.Y;
            }
            if (Point.Y < MinY)
            {
                MinY = Point.Y;
            }

            SortedPoints.push_back(&Point);
        }


        std::ranges::sort(SortedPoints, [](const auto& A, const auto& B)
        {
            if (A.X < B.X)
            {
                return true;
            }
            if (A.X > B.X)
            {
                return false;
            }
            return A.Y < B.Y;
        });

        T Dx = (MaxX- MinX) * kPaddingFactor;
        T Dy = (MaxY - MinY) * kPaddingFactor;

        Head->X = SortedPoints[0]->X - Dx;
        Head->Y = SortedPoints[0]->Y - Dy;

        Tail->X = SortedPoints[SortedPoints.size() - 1]->X + Dx;
        Tail->Y = SortedPoints[SortedPoints.size() - 1]->Y - Dy;
    }
}
