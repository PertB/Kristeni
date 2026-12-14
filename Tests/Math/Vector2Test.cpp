//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//

#pragma once

#include <gtest/gtest.h>
#include "Vector2.h"

TEST(Vector2Test, FLoatConstructor)
{
    const Kristeni::Geometry::TVector2<float> V(1.1f, -3.0f);

    EXPECT_EQ(V.X, 1.1f);
    EXPECT_EQ(V.Y, -3.0f);
}

TEST(Vector2Test, DoubleConstructor)
{
    const Kristeni::Geometry::TVector2<double> Vr(1.1, -3.0);

    EXPECT_EQ(Vr.X, 1.1);
    EXPECT_EQ(Vr.Y, -3.0);
}

TEST(Vector2Test, OperatorEqual)
{
    const Kristeni::Geometry::TVector2<double> V1(1.1, -3.0);
    const Kristeni::Geometry::TVector2<double> V2(1.1, -3.0);
    const Kristeni::Geometry::TVector2<double> V3(1.1000001, -3.0);

    EXPECT_TRUE(V1 == V2);
    EXPECT_FALSE(V1 == V3);
}

TEST(Vector2Test, OperatorPlus)
{
    const Kristeni::Geometry::TVector2<double> V1(1.1, -3.0);
    const Kristeni::Geometry::TVector2<double> V2(1.1, 5.0);

    const Kristeni::Geometry::TVector2<double> V3 = V1 + V2;

    EXPECT_DOUBLE_EQ(V3.X, 2.2);
    EXPECT_DOUBLE_EQ(V3.Y, 2.0);
}

TEST(Vector2Test, OperatorPlusEqual)
{
    const Kristeni::Geometry::TVector2<double> V1(1.1, -3.0);
    Kristeni::Geometry::TVector2<double> V2(2.1, 5.0);

    V2 += V1;

    EXPECT_DOUBLE_EQ(V2.X, 3.2);
    EXPECT_DOUBLE_EQ(V2.Y, 2.0);
}

TEST(Vector2Test, OperatorMinus)
{
    const Kristeni::Geometry::TVector2<double> V1(3.1, -3.0);
    const Kristeni::Geometry::TVector2<double> V2(1.1, 5.0);

    const Kristeni::Geometry::TVector2<double> V3 = V1 - V2;

    EXPECT_DOUBLE_EQ(V3.X, 2.0);
    EXPECT_DOUBLE_EQ(V3.Y, -8.0);
}

TEST(Vector2Test, OperatorMinusEqual)
{
    const Kristeni::Geometry::TVector2<double> V1(3.1, -3.0);
    Kristeni::Geometry::TVector2<double> V2(1.1, 5.0);

     V2 -= V1;

    EXPECT_DOUBLE_EQ(V2.X, -2.0);
    EXPECT_DOUBLE_EQ(V2.Y, 8.0);
}

TEST(Vector2Test, Cross)
{
    const Kristeni::Geometry::TVector2<double> V1(3.1, -3.0);
    const Kristeni::Geometry::TVector2<double> V2(1.1, 5.0);

    double C = V1.Cross(V2);

    EXPECT_DOUBLE_EQ(C, 18.8);
}

TEST(Vector2Test, Dot)
{
    const Kristeni::Geometry::TVector2<double> V1(3.1, -3.0);
    const Kristeni::Geometry::TVector2<double> V2(1.1, 5.0);

    double C = V1.Dot(V2);

    EXPECT_DOUBLE_EQ(C, -11.59);
}





