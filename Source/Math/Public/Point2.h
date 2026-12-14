//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//
#pragma once


#include <string>
#include <type_traits>

#include "MathUtility.h"
#include "Vector2.h"

namespace Kristeni::Math
{
    template<typename T>
    struct TPoint2
    {

        static_assert(std::is_floating_point_v<T>, "A floating point type is required.");

        T X = 0;
        T Y = 0;

        [[nodiscard]] TPoint2() = default;

        [[nodiscard]] TPoint2(const T InX, const T InY) : X(InX), Y(InY)
        {
        }

        [[nodiscard]] std::string ToString() const
        {
            return "(" + std::to_string(X) + ", " + std::to_string(Y) + ")";
        }

        [[nodiscard]] bool operator==(const TPoint2<T>& P) const
        {
            return X == P.X && Y == P.Y;
        }

        void DiagnosticCheckNan() const
        {
            assert(!std::isnan(X) && !std::isnan(Y));
        }

    };


    template<typename T>
    [[nodiscard]] inline constexpr TVector2<T> operator-(const TPoint2<T>& A, const TPoint2<T>& B) noexcept
    {
        return {A.X - B.X, A.Y - B.Y};
    }

    template<typename T>
    [[nodiscard]] inline constexpr TPoint2<T> operator-(const TPoint2<T>& P, const TVector2<T>& V) noexcept
    {
        return {P.X - V.X, P.Y - V.Y};
    }



}
