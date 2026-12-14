//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-13.
//
#pragma once

#include "Polygon2.h"
#include "GeneralPolygon2.h"
#include "Segment2.h"

namespace Kristeni::Geometry
{

    template<typename T> class TPolygon2;
    template<typename T> class TGeneralPolygon2;

    template<typename T> struct TSegment2;;


    using Polygon2d = Kristeni::Geometry::TPolygon2<double>;
    using GeneralPolygon2d = Kristeni::Geometry::TGeneralPolygon2<double>;

    using Segment2d = Kristeni::Geometry::TSegment2<double>;



}
