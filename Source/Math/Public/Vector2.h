//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//
#pragma once

#include <type_traits>

namespace Kristeni::Math
{
    template<typename T>
    struct TVector2
    {
        static_assert(std::is_floating_point_v<T>, "A floating point type is required.");

        T X = 0;
        T Y = 0;

        [[nodiscard]] TVector2() = default;


        [[nodiscard]] TVector2(const T InX, const T InY) : X(InX), Y(InY)
        {
        }

        [[nodiscard]] T Cross(const TVector2<T>& V) const
        {
            return {X * V.Y - Y * V.X};
        }

        [[nodiscard]] T Dot(const TVector2<T>& V) const
        {
            return {X * V.X + Y * V.Y};
        }


        [[nodiscard]] TVector2<T> operator+(const TVector2<T>& V) const
        {
            return {X + V.X, Y + V.Y};
        }

        TVector2<T>& operator+=(const TVector2<T>& V)
        {
            X += V.X, Y += V.Y;
            return *this;
        }

        [[nodiscard]] TVector2<T> operator-(const TVector2<T>& V) const
        {
            return {X - V.X, Y - V.Y};
        }

        TVector2<T>& operator-=(const TVector2<T>& V)
        {
           X -= V.X, Y -= V.Y;
           return *this;
        }

        [[nodiscard]] bool operator==(const TVector2<T>& V) const
        {
            return X == V.X && Y == V.Y;
        }

        [[nodiscard]] std::string ToString() const
        {
            return "(" + std::to_string(X) + ", " + std::to_string(Y) + ")";
        }

        void DiagnosticCheckNan() const
        {
            assert(!std::isnan(X) && !std::isnan(Y));
        }

    };

}


