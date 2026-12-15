//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-14.
//
#pragma once
#include "Point2.h"
#include "adobe/predicates/predicates.hpp"

namespace Kristeni::Geometry
{

    enum class SegmentIntersectionType
    {
        None,
        Intersecting,
        Collinear
    };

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

        const Math::TPoint2<T>& GetStart() const noexcept { return Start; }

        const Math::TPoint2<T>& GetEnd() const noexcept { return End; }

        void Rotate90CW()
        {
            Kristeni::Math::TVector2<T> Direction = End - Start;
           // End =


        }


        SegmentIntersectionType Intersect(const TSegment2<T>& Other) const noexcept
        {
            static_assert(std::is_same_v<T, float> || std::is_same_v<T, double>);

            const Math::TPoint2<T>& PointA = this->GetStart();
            const Math::TPoint2<T>& PointB = this->GetEnd();
            const Math::TPoint2<T>& PointC = Other.GetStart();
            const Math::TPoint2<T>& PointD = Other.GetEnd();

            const double PA[2]{static_cast<double>(PointA.X),static_cast<double>(PointA.Y)};
            const double PB[2]{static_cast<double>(PointB.X), static_cast<double>(PointB.Y)};
            const double PC[2]{static_cast<double>(PointC.X),static_cast<double>(PointC.Y)};
            const double PD[2]{static_cast<double>(PointD.X), static_cast<double>(PointD.Y)};

            const double ABC = adobe::predicates::orient2d(PA, PB, PC);
            const double ABD = adobe::predicates::orient2d(PA, PB, PD);
            const double CDA = adobe::predicates::orient2d(PC, PD, PA);
            const double CDB = adobe::predicates::orient2d(PC, PD, PB);

            if (((ABC > 0 && ABD > 0) ||
                (ABC < 0 && ABD < 0)  ||
                ((CDA > 0 && CDB > 0) ||
                (CDA < 0 && CDB < 0))))
            {
                return SegmentIntersectionType::None;
            }

            if (ABC == 0 && ABD == 0)
            {
                return SegmentIntersectionType::Collinear;
            }

            return SegmentIntersectionType::Intersecting;
        }
    };
}
