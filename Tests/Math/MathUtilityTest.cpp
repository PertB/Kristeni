//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//

#include <gtest/gtest.h>
#include "MathUtility.h"
#include <limits>

TEST(MathUtilityTest, IsNearlyZeroFloat)
{
    constexpr float Tolerance = K_FLOAT_SMALL_NUMBER;
    constexpr float CustomTolerance = 0.1f;

    EXPECT_TRUE(Kristeni::Geometry::IsNearlyZero(0.9e-8f, Tolerance));
    EXPECT_FALSE(Kristeni::Geometry::IsNearlyZero(1.1e-8f, Tolerance));

    EXPECT_TRUE(Kristeni::Geometry::IsNearlyZero(0.1f, CustomTolerance));
    EXPECT_FALSE(Kristeni::Geometry::IsNearlyZero(0.11f, CustomTolerance));
}

TEST(MathUtilityTest, IsNearlyZeroDouble)
{
    constexpr double DefaultTolerance = K_DOUBLE_SMALL_NUMBER;
    constexpr double CustomTolerance = 0.1;

    EXPECT_TRUE(Kristeni::Geometry::IsNearlyZero(0.9e-8, DefaultTolerance));
    EXPECT_FALSE(Kristeni::Geometry::IsNearlyZero(1.1e-8, DefaultTolerance));

    EXPECT_TRUE(Kristeni::Geometry::IsNearlyZero(0.1, CustomTolerance));
    EXPECT_FALSE(Kristeni::Geometry::IsNearlyZero(0.11, CustomTolerance));
}

TEST(MathUtilityTest, IsNearlyEqualFloat)
{
    constexpr float DefaultTolerance = K_FLOAT_SMALL_NUMBER;
    constexpr float CustomTolerance = 0.1f;

    EXPECT_TRUE(Kristeni::Geometry::IsNearlyEqual(0.0f, 0.9e-8f, DefaultTolerance));
    EXPECT_TRUE(Kristeni::Geometry::IsNearlyEqual(0.0f, -0.9e-8f, DefaultTolerance));
    EXPECT_TRUE(Kristeni::Geometry::IsNearlyEqual(0.0f, 1.0e-8f, DefaultTolerance));
    EXPECT_TRUE(Kristeni::Geometry::IsNearlyEqual(0.0f, -1.0e-8f, DefaultTolerance));
    EXPECT_FALSE(Kristeni::Geometry::IsNearlyEqual(0.0f, 1.1e-8f, DefaultTolerance));
    EXPECT_FALSE(Kristeni::Geometry::IsNearlyEqual(0.0f, -1.1e-8f, DefaultTolerance));
    EXPECT_FALSE(Kristeni::Geometry::IsNearlyEqual(1.0f, 2.0f, DefaultTolerance));

    EXPECT_TRUE(Kristeni::Geometry::IsNearlyEqual(1.0f, 0.901f, CustomTolerance));
    EXPECT_FALSE(Kristeni::Geometry::IsNearlyEqual(1.011f, 0.9f, CustomTolerance));

}