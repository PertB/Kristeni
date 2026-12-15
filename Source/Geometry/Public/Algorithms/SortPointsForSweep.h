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
#include "BuildConfig.h"

namespace Kristeni::Geometry
{
    //Готино е защото си го измислихме с Кристиана макар, че е O(n2) !!!да са науча да оценям алгоритми а не да разчитам на AI
    template<typename TPoint>
    void SortPointsForSweepKristiana(
        std::vector<TPoint>& OriginalPoints,
        std::vector<TPoint*>& SortedPoints,
        TPoint* Head,
        TPoint* Tail,
        float kPaddingFactor = 0.35f)
    {
        using TType = std::remove_cvref_t<decltype(OriginalPoints.front().X)>;

        if (OriginalPoints.size() < 3)
        {
            LOG(SortPointsForSweep, Fatal, "OriginalPoints have < 3 points");
            throw std::invalid_argument("OriginalPoints have < 3 points");
        }

        std::size_t NumPoints = OriginalPoints.size();
        SortedPoints.clear();
        SortedPoints.reserve(NumPoints);

        const auto& FirstPoint = OriginalPoints[0];

        SortedPoints.push_back(&OriginalPoints[0]);

        TType MinX = FirstPoint.X;
        TType MaxX = FirstPoint.X;

        TType MinY = FirstPoint.Y;
        TType MaxY = FirstPoint.Y;

        size_t OverlapPoints = 0;

        for (size_t Index = 1; Index < NumPoints; ++Index)
        {
            Kristeni::Math::Point2d& Point = OriginalPoints[Index];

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

            size_t SortIndex = Index - 1 - OverlapPoints;

            while (true)
            {
                Kristeni::Math::Point2d* ComparePoint = SortedPoints[SortIndex];

                if (Point.Y < ComparePoint->Y)
                {
                    if (SortIndex == 0)
                    {
                        SortedPoints.insert(SortedPoints.begin(), &Point);
                        break;
                    }

                    --SortIndex;
                    continue;
                }

                if (Point.Y == ComparePoint->Y)
                {
                    if (Point.X == ComparePoint->X)
                    {
                        ++OverlapPoints;
                        break;
                    }

                    if (Point.X < ComparePoint->X)
                    {
                        if (SortIndex == 0)
                        {
                            SortedPoints.insert(SortedPoints.begin(), &Point);
                            break;
                        }

                        --SortIndex;
                        continue;
                    }
                }

                SortedPoints.insert(SortedPoints.begin() + SortIndex + 1, &Point);
                break;
            };
        }

        TType Dx = (MaxX - MinX) * kPaddingFactor;
        TType Dy = (MaxY - MinY) * kPaddingFactor;

        // K_DEBUG(LOG(SortPointsForSweep, Log, "MinX {} MaxX {} Dx {}", MinX, MaxX, Dx));
        // K_DEBUG(LOG(SortPointsForSweep, Log, "MinY {} MaxY {} Dy {}", MinY, MaxY, Dy));

        Head->X = MinX - Dx;
        Head->Y = MinY - Dy;

        Tail->X = MaxX + Dx;
        Tail->Y = MinY - Dy;
    }


    //TODO това би трябвало да е по бързо О(longN) !!!да са науча да оценям алгоритми а не да разчитам на AI
    template<typename TPoint>
    void SortPointsForSweep(
        std::vector<TPoint>& OriginalPoints,
        std::vector<TPoint*>& SortedPoints,
        TPoint* Head,
        TPoint* Tail,
        float kPaddingFactor = 0.35f)
    {

        using TType = std::remove_cvref_t<decltype(OriginalPoints.front().X)>;

        if (OriginalPoints.size() < 3)
        {
            LOG(SortPointsForSweep, Fatal, "OriginalPoints have < 3 points");
            throw std::invalid_argument("OriginalPoints have < 3 points");
        }

        std::size_t NumPoints = OriginalPoints.size();
        SortedPoints.clear();
        SortedPoints.reserve(NumPoints);

        TType MinX = K_MAX<TType>;
        TType MaxX = K_MIN<TType>;

        TType MinY = K_MAX<TType>;
        TType MaxY = K_MIN<TType>;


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

        auto Duplicates = std::ranges::unique(SortedPoints.begin(), SortedPoints.end(), [](const auto& A, const auto& B)
        {
            return *A == *B;
        });

        SortedPoints.erase(Duplicates.begin(), Duplicates.end());

        TType Dx = (MaxX - MinX) * kPaddingFactor;
        TType Dy = (MaxY - MinY) * kPaddingFactor;

       // LOG(SortPointsForSweep, Log, "MinX {} MaxX {} Dx {}", MinX, MaxX, Dx);
       // LOG(SortPointsForSweep, Log, "MinY {} MaxY {} Dy {}", MinY, MaxY, Dy);

        Head->X = MinX - Dx;
        Head->Y = MinY - Dy;

        Tail->X = MaxX + Dx;
        Tail->Y = MinY - Dy;
    }
}
