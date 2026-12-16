//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-14.
//
#pragma once
#include "GeometryFwd.h"
#include "PointsGenerator.h"

namespace Kristeni::Geometry
{

    class PolygonGenerator2d
    {


        Polygon2d Polygon {};

    public:
        PolygonGenerator2d() = default;

        void GeneratePolygon2d(uint32_t NumPoints = 100, int CoordLimit = 100);





















    };


}
