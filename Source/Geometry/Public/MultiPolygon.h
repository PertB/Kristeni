//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-13.
//
#pragma once

#include <vector>

#include "GeneralPolygon2.h"


namespace Kristeni::Geometry
{
    template<typename T>
    class TMultiPolygon2
    {
        std::vector<TGeneralPolygon2<T>> Polygons{};

    public:
        TMultiPolygon2() = default;

        explicit TMultiPolygon2(std::vector<TGeneralPolygon2<T>> InPolygons) noexcept : Polygons(std::move(InPolygons))
        {
        }

        [[nodiscard]] bool IsEmpty() const noexcept { return Polygons.empty(); }

        [[nodiscard]] std::size_t GetPolygonCount() const noexcept { return Polygons.size(); }

        [[nodiscard]] const std::vector<TGeneralPolygon2<T>> &GetPolygons() const noexcept { return Polygons; }

        void AddPolygon(TGeneralPolygon2<T> Polygon) { Polygons.push_back(std::move(Polygon)); }

        void Clear() noexcept { Polygons.clear(); }

        void Reserve(std::size_t Size)
        {
            Polygons.reserve(Size);
        }

        [[nodiscard]] std::string ToString() const
        {
            std::string Result = std::format(
                "MultiPolygon2d: {} polygons\n",
                Polygons.size());

            for (std::size_t Index = 0; Index < Polygons.size(); ++Index)
            {
                Result += std::format(
                    "Polygon [{}]:\n{}\n",
                    Index,
                    Polygons[Index].ToString());
            }

            return Result;
        }
    };
}
