//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//
#pragma once

#include <type_traits>
#include <math.h>

#include "MathUtility.h"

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

        [[nodiscard]] T Length()
        {
            return std::sqrt(X * X + Y * Y);
        }

        [[nodiscard]] T LengthSqrt()
        {
            return X * X + Y * Y;
        }

        /*
                             +X
                              ^
                              |
                              |       * (3, 2)
                              |      /
                              |     /
              (2, -3) *       |    /
                       \      |   /
                        \     |  /
                          \   | /
                            \ |/
    --------------------------O------------------------> +Y
                              | \
                              |   \
                              |     \
                              |       \
                              |         * (-2, 3)
                              |
                              |

    Original:              ( X,  Y)
    Clockwise 90 deg:      (-Y,  X)
    Counterclockwise 90:   ( Y, -X)

    Example:
    Original:              ( 3,  2)
    Clockwise:             (-2,  3)
    Counterclockwise:      ( 2, -3)
*/

        void Rotate90CW()
        {
            T TempX = this->X;
            this->X = -this->Y;
            Y = TempX;
        }

        void Rotate90CCW()
        {
            T TempX = this->X;
            this->X = this->Y;
            Y = -TempX;
        }


        TVector2<T> GetSafeRotate90CW()
        {
            return TVector2<T>(-Y, X);
        }

        TVector2<T> GetSafeRotate90CCW()
        {
            return TVector2<T>(Y, -X);
        }

        [[nodiscard]] bool Normalize(T Tolerance = K_SMALL_NUMBER<T>)
        {
            const T SquareSum = X * X + Y * Y;
            if (SquareSum > Tolerance)
            {
                const T Scale = 1 / std::sqrt(SquareSum);
                X *= Scale;
                Y *= Scale;
                return true;
            }
            X = 0;
            Y = 0;
            return false;
        }

        [[nodiscard]] TVector2<T> GetSafeNormal(T Tolerance = K_SMALL_NUMBER<T>)
        {
            const T SquareSum = X * X + Y * Y;
            if (SquareSum > Tolerance)
            {
                const T Scale = 1 / std::sqrt(SquareSum);
                return TVector2<T>(X * Scale, Y * Scale);
            }

            return TVector2<T>(0.0f, 0.0f);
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


