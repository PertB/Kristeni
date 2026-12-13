//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-13.
//
#pragma once
#include <format>

#include "Polygon2.h"

namespace Kristeni::Geometry
{
    template<typename T>
    class TGeneralPolygon2
    {
        TPolygon2<T> Outer;
        std::vector<TPolygon2<T>> Holes;

    public:
        TGeneralPolygon2() = default;

        explicit TGeneralPolygon2(TPolygon2<T> InOuter) noexcept : Outer(std::move(InOuter))
        {
        }

        TGeneralPolygon2(TPolygon2<T> InOuter, std::vector<TPolygon2<T>> InHoles) noexcept
            : Outer(std::move(InOuter)), Holes(std::move(InHoles))
        {
        }

        [[nodiscard]] bool IsEmpty() const noexcept { return Outer.IsEmpty(); }

        [[nodiscard]] const TPolygon2<T>& GetOuter() const noexcept { return Outer; }

        [[nodiscard]] std::size_t GetHoleCount() const noexcept { return Holes.size(); }

        [[nodiscard]] const std::vector<TPolygon2<T>>& GetHoles() const noexcept { return Holes; }

        void AddHole(TPolygon2<T> Hole) { Holes.push_back(std::move(Hole)); }

        void SetOuter(TPolygon2<T> InOuter) noexcept { Outer = std::move(InOuter); }

        void Clear() noexcept{ Outer.Clear(); Holes.clear(); }

        [[nodiscard]] std::string ToString() const
        {
            std::string Result = std::format(
                "Outer: {}\n",
                Outer.ToString());

            Result += std::format(
                "Holes: {}\n",
                Holes.size());

            for (std::size_t Index = 0; Index < Holes.size(); ++Index)
            {
                Result += std::format(
                    "  [{}] {}\n",
                    Index,
                    Holes[Index].ToString());
            }

            return Result;
        }
    };

}
