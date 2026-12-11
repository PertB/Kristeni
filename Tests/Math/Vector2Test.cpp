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





