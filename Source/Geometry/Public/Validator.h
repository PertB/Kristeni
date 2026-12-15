//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-15.
//
#pragma once
#include <vector>

#include "Point2.h"

namespace Kristeni::Geometry::Validator
{
    template<typename T>
    bool ValidateSortedPointsForSweep(std::vector<Math::TPoint2<T>*>& Points)
    {
        for (size_t Index = 1; Index < Points.size(); ++Index)
        {
            const Math::TPoint2<T>* Point = Points[Index];
            const Math::TPoint2<T>* PrevPoint = Points[Index - 1];

            if (Point->Y < PrevPoint->Y)
            {
                return false;
            }


            if (Point->Y == PrevPoint->Y)
            {
                if (Point->X < PrevPoint->X)
                {
                    return false;
                }
            }
        }

        return true;
    }










}
