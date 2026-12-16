//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-16.
//

#include "PolygonGenerator/PolygonGenerator2d.h"

#include "Predicates.h"


namespace Kristeni::Geometry
{

    void PolygonGenerator2d::GeneratePolygon2d(uint32_t NumPoints, const int CoordLimit)
    {
        if (NumPoints < 3)
        {
            NumPoints = 3;
        }

        Polygon.Reserve(NumPoints);

        std::vector<Kristeni::Math::Point2d> Points;
        Kristeni::Math::TPointsGenerator<double>::GeneratePoints(Points, NumPoints, CoordLimit, false);

        Polygon.AddPoint(Points[0]);
        Polygon.AddPoint(Points[2]);
        Polygon.AddPoint(Points[3]);

        if (NumPoints == 3)
        {
            const Kristeni::Math::Point2d& P0 = Points[0];
            const Kristeni::Math::Point2d& P1 = Points[1];
            const Kristeni::Math::Point2d& P2 = Points[2];

            if ( Predicates::Orient2d(P0, P1, P2) == 0 )
            {
                Points[2].X += 1;
                Points[2].Y += 1;
            }
            return;
        }

        for (size_t P = 3; P < NumPoints; ++P)
        {

            /* Слагам точка почвам да проверявам с дали сегмента с предишната пресича някой от другите сегменти, ако не пресича продължавам,
                ако пресича взимам най близкия сегмент който пресича и го резделям, добавям точка там където е разделен, премахвам сегмента и правя нови сегменти,
                след което валидирам и продължавам
                когато стигна последната точка я свързвам с първата и тогава ще стане мазало ако имам много пресичания, трява да си го нарисувам за да помисля
                !!! Да тормозя Кристиана и тя да мисли (ако ми го измисли ще и дам още една седмица срок за Дончо)
                !!! Да го покажа и на Ния

                Може би трябва всеки сегмент който е пресече да се разделя да се добавя точка и взависимост от къде идва пресичащия сегмент едната половина се връзва с него другата с предишния сегмент ...
            */


        }



    }








}
