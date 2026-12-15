//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//

#pragma once

#include <gtest/gtest.h>
#include "Vector2.h"


//TODO да си допълня тестовете за вектора нормализация и дължина

TEST(Vector2Test, FLoatConstructor)
{
    const Kristeni::Math::TVector2<float> V(1.1f, -3.0f);

    EXPECT_EQ(V.X, 1.1f);
    EXPECT_EQ(V.Y, -3.0f);
}

TEST(Vector2Test, DoubleConstructor)
{
    const Kristeni::Math::TVector2<double> Vr(1.1, -3.0);

    EXPECT_EQ(Vr.X, 1.1);
    EXPECT_EQ(Vr.Y, -3.0);
}

TEST(Vector2Test, OperatorEqual)
{
    const Kristeni::Math::TVector2<double> V1(1.1, -3.0);
    const Kristeni::Math::TVector2<double> V2(1.1, -3.0);
    const Kristeni::Math::TVector2<double> V3(1.1000001, -3.0);

    EXPECT_TRUE(V1 == V2);
    EXPECT_FALSE(V1 == V3);
}

TEST(Vector2Test, OperatorPlus)
{
    const Kristeni::Math::TVector2<double> V1(1.1, -3.0);
    const Kristeni::Math::TVector2<double> V2(1.1, 5.0);

    const Kristeni::Math::TVector2<double> V3 = V1 + V2;

    EXPECT_DOUBLE_EQ(V3.X, 2.2);
    EXPECT_DOUBLE_EQ(V3.Y, 2.0);
}

TEST(Vector2Test, OperatorPlusEqual)
{
    const Kristeni::Math::TVector2<double> V1(1.1, -3.0);
    Kristeni::Math::TVector2<double> V2(2.1, 5.0);

    V2 += V1;

    EXPECT_DOUBLE_EQ(V2.X, 3.2);
    EXPECT_DOUBLE_EQ(V2.Y, 2.0);
}

TEST(Vector2Test, OperatorMinus)
{
    const Kristeni::Math::TVector2<double> V1(3.1, -3.0);
    const Kristeni::Math::TVector2<double> V2(1.1, 5.0);

    const Kristeni::Math::TVector2<double> V3 = V1 - V2;

    EXPECT_DOUBLE_EQ(V3.X, 2.0);
    EXPECT_DOUBLE_EQ(V3.Y, -8.0);
}

TEST(Vector2Test, OperatorMinusEqual)
{
    const Kristeni::Math::TVector2<double> V1(3.1, -3.0);
    Kristeni::Math::TVector2<double> V2(1.1, 5.0);

     V2 -= V1;

    EXPECT_DOUBLE_EQ(V2.X, -2.0);
    EXPECT_DOUBLE_EQ(V2.Y, 8.0);
}

TEST(Vector2Test, Cross)
{
    const Kristeni::Math::TVector2<double> V1(3.1, -3.0);
    const Kristeni::Math::TVector2<double> V2(1.1, 5.0);

    double C = V1.Cross(V2);

    EXPECT_DOUBLE_EQ(C, 18.8);
}

TEST(Vector2Test, Dot)
{
    const Kristeni::Math::TVector2<double> V1(3.1, -3.0);
    const Kristeni::Math::TVector2<double> V2(1.1, 5.0);

    double C = V1.Dot(V2);

    EXPECT_DOUBLE_EQ(C, -11.59);
}

TEST(Vector2Test, Rotate90CW)
{
    Kristeni::Math::TVector2<double> V(3.1, 2.0);

    V.Rotate90CW();

    EXPECT_DOUBLE_EQ(V.X, -2.0);
    EXPECT_DOUBLE_EQ(V.Y, +3.1);
}

TEST(Vector2Test, Rotate90CCW)
{
    Kristeni::Math::TVector2<double> V(31.1, 21.0);

    V.Rotate90CCW();

    EXPECT_DOUBLE_EQ(V.X, 21.0);
    EXPECT_DOUBLE_EQ(V.Y, -31.1);
}

TEST(Vector2Test, GetSafeRotate90CW)
{
    Kristeni::Math::TVector2<double> V(3.1, 2.0);

    Kristeni::Math::TVector2<double> RV = V.GetSafeRotate90CW();

    EXPECT_DOUBLE_EQ(RV.X, -2.0);
    EXPECT_DOUBLE_EQ(RV.Y, +3.1);
}

TEST(Vector2Test, GetSafeRotate90CCW)
{
    Kristeni::Math::TVector2<double> V(31.1, 21.0);

    Kristeni::Math::TVector2<double> RV = V.GetSafeRotate90CCW();

    EXPECT_DOUBLE_EQ(RV.X, 21.0);
    EXPECT_DOUBLE_EQ(RV.Y, -31.1);
}

TEST(Vector2Test, Normalize)
{
    Kristeni::Math::TVector2<double> V(3, 2);

    bool bValid = V.Normalize();

    EXPECT_TRUE(bValid);
    EXPECT_NEAR(V.X, 0.8320502943378437, K_DOUBLE_SMALL_NUMBER);
    EXPECT_NEAR(V.Y, 0.5547001962252291, K_DOUBLE_SMALL_NUMBER);
}

TEST(Vector2Test, GetSafeNormal)
{
    Kristeni::Math::TVector2<double> V(3, 2);

    Kristeni::Math::TVector2<double> N = V.GetSafeNormal();

    EXPECT_NEAR(N.X, 0.8320502943378437, K_DOUBLE_SMALL_NUMBER);
    EXPECT_NEAR(N.Y, 0.5547001962252291, K_DOUBLE_SMALL_NUMBER);
}







