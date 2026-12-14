//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-14.
//

#include <gtest/gtest.h>
#include "MathFwd.h"
#include "GeometryFwd.h"



TEST(Segment2Test, Lenght)
{
    const Kristeni::Math::Point2d Start(0, 0);
    const Kristeni::Math::Point2d End(0, 100);

    const Kristeni::Geometry::Segment2d Segment(Start, End);

    const double Length = Segment.Length();
    const double LengthSqrt = Segment.LengthSqrt();

    EXPECT_DOUBLE_EQ(Length, 100.0);
    EXPECT_DOUBLE_EQ(LengthSqrt, 10000.0);

}


TEST(Segment2Test, Direction)
{
    const Kristeni::Math::Point2d Start(0, 0);
    const Kristeni::Math::Point2d End(0, 100);

    const Kristeni::Geometry::Segment2d Segment(Start, End);

    const Kristeni::Math::Vector2d Direction = Segment.GetDirection();

    EXPECT_DOUBLE_EQ(Direction.X, 0);
    EXPECT_DOUBLE_EQ(Direction.Y, 1.0);

}

