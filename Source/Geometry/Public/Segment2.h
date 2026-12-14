//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-14.
//
#pragma once
#include "Point2.h"

namespace Kristeni::Geometry
{

    template<typename T>
    struct TSegment2
    {
        Math::TPoint2<T> Start;
        Math::TPoint2<T> End;

        TSegment2() = default;

        TSegment2(const Math::TPoint2<T>& Start, const Math::TPoint2<T>& End)
            : Start(Start), End(End)
        {

        }

        // Nomrmalized direction
        [[nodiscard]] Math::TVector2<T> GetDirection() const noexcept
        {
            return (End - Start).GetSafeNormal();
        }

        [[nodiscard]] T Length() const noexcept
        {
            Math::TVector2<T> Direction = End - Start ;
            return Direction.Length();
        }

        [[nodiscard]] T LengthSqrt() const noexcept
        {
            Math::TVector2<T> Direction = End - Start ;
            return Direction.LengthSqrt();
        }








    };


}
