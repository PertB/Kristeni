//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-13.
//
#pragma once
#include <vector>
#include "GeometryFwd.h"
#include "Point2.h"


namespace Kristeni::Geometry
{

    template<typename T>
    class TPolygon2
    {


        std::vector<Math::TPoint2<T>> Points;

    public:

        TPolygon2() = default;

        explicit TPolygon2( std::vector<Math::TPoint2<T>> InPoints) noexcept : Points(std::move(InPoints))
        {

        }

        [[nodiscard]] bool IsEmpty() const noexcept { return Points.empty(); }

        [[nodiscard]] std::size_t GetPointCount() const noexcept { return Points.size(); }

        [[nodiscard]] const std::vector<Math::TPoint2<T>>& GetPoints() const noexcept { return Points; }

        void AddPoint(const Math::TPoint2<T>& Point) { Points.push_back(Point); }

        void Clear() noexcept{ Points.clear(); }

        void Reserve(const std::size_t Size)  { Points.reserve(Size); }

        [[nodiscard]] std::string ToString() const
        {
            if (Points.empty())
            {
                return "[Empty]";
            }

            std::string Result;
            Result.reserve(Points.size() * 24);

            Result += '[';

            for (std::size_t Index = 0; Index < Points.size(); ++Index)
            {
                if (Index > 0)
                {
                    Result += ", ";
                }

                Result += Points[Index].ToString();
            }

            Result += ']';

            return Result;
        }









    };





}
