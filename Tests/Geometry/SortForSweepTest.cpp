//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-15.
//

#include <vector>
#include <gtest/gtest.h>
#include "Validator.h"
#include "PointsGenerator.h"
#include "Algorithms/SortPointsForSweep.h"

TEST(SortForSweepTest, SortedPoints)
{
    size_t NumTests = 5000;

    for (size_t Test = 0; Test < NumTests; ++Test)
    {
        LOG(TestSortPointsForSweep, Log, "Test {} ", Test);

        std::vector<Kristeni::Math::Point2d> Points;
        Points.reserve(500);

        std::vector<Kristeni::Math::Point2d*> PointsPtr;
        PointsPtr.reserve(500);

        Kristeni::Math::Point2d Head;
        Kristeni::Math::Point2d Tail;

        Kristeni::Math::TPointsGenerator<double>::GeneratePoints(Points);

        Kristeni::Geometry::SortPointsForSweep(Points, PointsPtr, &Head, &Tail);

        bool bValid = Kristeni::Geometry::Validator::ValidateSortedPointsForSweep(PointsPtr);

        EXPECT_TRUE(bValid);
    }
}

//Up for github
TEST(SortForSweepTest, SortedPointsInvalid)
{
    size_t NumTests = 5000;

    for (size_t Test = 0; Test < NumTests; ++Test)
    {
        LOG(TestSortPointsForSweep, Log, "Test {} ", Test);

        std::vector<Kristeni::Math::Point2d> Points;
        Points.reserve(500);

        std::vector<Kristeni::Math::Point2d*> PointsPtr;
        PointsPtr.reserve(500);

        Kristeni::Math::Point2d Head;
        Kristeni::Math::Point2d Tail;

        Kristeni::Math::TPointsGenerator<double>::GeneratePoints(Points);

        Kristeni::Geometry::SortPointsForSweep(Points, PointsPtr, &Head, &Tail);


        if ( PointsPtr.size() > 10)
        {
            Kristeni::Math::Point2d* Point = PointsPtr[10];
            Kristeni::Math::Point2d* InvalidPoint = PointsPtr[11];

            InvalidPoint->Y = Point->Y - std::nextafter(Point->Y, Point->Y -1);

            bool bValid = Kristeni::Geometry::Validator::ValidateSortedPointsForSweep(PointsPtr);
            EXPECT_FALSE(bValid);
            return;
        }

        bool bValid = Kristeni::Geometry::Validator::ValidateSortedPointsForSweep(PointsPtr);
        EXPECT_TRUE(bValid);

    }
}

TEST(SortForSweepKristianaTest, SortedPoints)
{
    size_t NumTests = 5000;

    for (size_t Test = 0; Test < NumTests; ++Test)
    {
        LOG(TestSortPointsForSweep, Log, "TestKristiana {} ", Test);

        std::vector<Kristeni::Math::Point2d> Points;
        Points.reserve(500);

        std::vector<Kristeni::Math::Point2d*> PointsPtr;
        PointsPtr.reserve(500);

        Kristeni::Math::Point2d Head;
        Kristeni::Math::Point2d Tail;

        Kristeni::Math::TPointsGenerator<double>::GeneratePoints(Points);

        Kristeni::Geometry::SortPointsForSweepKristiana(Points, PointsPtr, &Head, &Tail);

        bool bValid = Kristeni::Geometry::Validator::ValidateSortedPointsForSweep(PointsPtr);

        EXPECT_TRUE(bValid);
    }
}