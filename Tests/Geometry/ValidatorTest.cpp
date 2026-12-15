//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-15.
//

#include <cmath>
#include <vector>
#include <gtest/gtest.h>
#include "MathFwd.h"
#include "Validator.h"
#include "GeometryFwd.h"

//NoOverlapPoints
TEST(ValidatorTests, ValidatorTestTrue)
{
    Kristeni::Math::Point2d P0(0, 0);
    Kristeni::Math::Point2d P1(10, 10);
    Kristeni::Math::Point2d P2(11, std::nextafter(10.0, 20.0));
    Kristeni::Math::Point2d P3(std::nextafter(11.0, 12.0), std::nextafter(10.0, 20.0));

    std::vector<Kristeni::Math::Point2d*> Points
    {
        &P0, &P1, &P2, &P3
    };

    bool bValid = Kristeni::Geometry::Validator::ValidateSortedPointsForSweep(Points);

    EXPECT_TRUE(bValid);
}

//NoOverlapPoints
TEST(ValidatorTests, ValidatorTestFalse)
{
    Kristeni::Math::Point2d P0(0, 0);
    Kristeni::Math::Point2d P1(10, 10);
    Kristeni::Math::Point2d P2(11, std::nextafter(10.0, 9.0));
    Kristeni::Math::Point2d P3(std::nextafter(11.0, 12.0), std::nextafter(10.0, 20.0));

    std::vector<Kristeni::Math::Point2d*> Points
    {
        &P0, &P1, &P2, &P3
    };

    bool bValid = Kristeni::Geometry::Validator::ValidateSortedPointsForSweep(Points);

    EXPECT_FALSE(bValid);
}

//NoOverlapPoints
TEST(ValidatorTests, ValidatorTestFalse1)
{
    Kristeni::Math::Point2d P0(0, 0);
    Kristeni::Math::Point2d P1(10, 10);
    Kristeni::Math::Point2d P2(11, std::nextafter(10.0, 11.0));
    Kristeni::Math::Point2d P3(std::nextafter(11.0, 10.0), std::nextafter(10.0, 20.0));

    std::vector<Kristeni::Math::Point2d*> Points
    {
        &P0, &P1, &P2, &P3
    };

    bool bValid = Kristeni::Geometry::Validator::ValidateSortedPointsForSweep(Points);

    EXPECT_FALSE(bValid);
}





