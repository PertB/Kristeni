//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-12.
//
#pragma once
#include <algorithm>
#include <vector>
#include <type_traits>

#include "Logger.h"
#include "Point2.h"

namespace Kristeni::Math::Algorithms
{

    //TODO да си направя функция която проверява еднакви точки и ги премахва
    template<typename TPoint>
    void PreparePointsForSweep(
        std::vector<TPoint>& OriginalPoints,
        std::vector<TPoint*>& SortedPoints,
        TPoint* Head,
        TPoint* Tail,
        float kPaddingFactor = 0.35f)
    {

        using TType = std::remove_cvref_t<decltype(OriginalPoints.front().X)>;

        TType MinX = K_MAX<TType>;
        TType MaxX = K_MIN<TType>;

        TType MinY = K_MAX<TType>;
        TType MaxY = K_MIN<TType>;


        if (OriginalPoints.empty())
        {
            LOG(SortPointsForSweep, Fatal, "OriginalPoints is empty");
            throw std::invalid_argument("OriginalPoints is empty");
        }

        std::size_t Size = OriginalPoints.size();
        SortedPoints.clear();
        SortedPoints.reserve(Size);

        for (auto& Point : OriginalPoints)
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
            if (A->Y < B->Y)
            {
                return true;
            }
            if (A->Y == B->Y)
            {
                if (A->X < B->X)
                {
                    return true;
                }
            }
            return false;
        });

        TType Dx = (MaxX - MinX) * kPaddingFactor;
        TType Dy = (MaxY - MinY) * kPaddingFactor;

        LOG(SortPointsForSweep, Log, "MinX {} MaxX {} Dx {}", MinX, MaxX, Dx);
        LOG(SortPointsForSweep, Log, "MinY {} MaxY {} Dy {}", MinY, MaxY, Dy);


        Head->X = SortedPoints[0]->X - Dx;
        Head->Y = SortedPoints[0]->Y - Dy;

        Tail->X = MaxX + Dx;
        Tail->Y = SortedPoints[0]->Y - Dy;
    }
}
