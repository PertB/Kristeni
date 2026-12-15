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


  /*
                                              +Y
                                              ^
                                              |
                                              |     End2 (1,7)
                                              |       *
                                              |        \                * End (8,6)
                                              |         \            /
                                              |          \        /
                                              |     +90°  \    /
                                              |            * Start (4,3)
                                              |             \
                                              |              \  -90°
                                              |               \
                                    ----------+----------------\--------------> +X
                                              |                 *
                                              |               End1 (7,-1)

                                        Start(Xs, Ys) - Fixed rotation point
                                        Start(Xe, Ye)   - Original endpoint
                                        Start-End       - Original line segment

                                        Clockwise rotation (-90°):
                                            Xe1 = Xs + (Ye - Ys);
                                            Ye1 = Ys - (Xe - Xs);

                                        Counterclockwise rotation (+90°):
                                            Xe2 = Xs - (Ye - Ys);
                                            Ye2 = Ys + (Xe - Xs);
*/


        // Around the Start Point
        void Rotate90CW()
        {
            const double X = Start.X + (End.Y - Start.Y);
            const double Y = Start.Y - (End.X - Start.X);

            End.X = X;
            End.Y = Y;
        }

        // Around the Start Point
        void Rotate90CCW()
        {
            const double X = Start.X - (End.Y - Start.Y);
            const double Y = Start.Y + (End.X - Start.X);

            End.X = X;
            End.Y = Y;
        }

        // Around the Start Point
        TSegment2<T> GetSafeRotate90CW()
        {
            return{ {Start.X, Start.Y}, {Start.X + (End.Y - Start.Y), Start.Y - (End.X - Start.X)} };
        }

        // Around the Start Point
        TSegment2<T> GetSafeRotate90CCW()
        {
            return{ {Start.X, Start.Y}, {Start.X - (End.Y - Start.Y), Start.Y + (End.X - Start.X)} };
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
