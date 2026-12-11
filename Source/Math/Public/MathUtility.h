//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//

#pragma once

#include <cmath>

namespace Kristeni::Math
{
    #define K_FLOAT_PI 					(3.1415926535897932f)
    #define K_FLOAT_SMALL_NUMBER		(1.e-8f)
    #define K_FLOAT_KINDA_SMALL_NUMBER	(1.e-4f)
    #define K_FLOAT_BIG_NUMBER			(3.4e+38f)
    #define K_FLOAT_EULERS_NUMBER		(2.71828182845904523536f)
    #define K_FLOAT_GOLDEN_RATIO		(1.6180339887498948482045868343656381f)

    #define K_DOUBLE_PI 			    (3.141592653589793238462643383279502884197169399)
    #define K_DOUBLE_SMALL_NUMBER		(1.e-8)
    #define K_DOUBLE_KINDA_SMALL_NUMBER	(1.e-4)
    #define K_DOUBLE_BIG_NUMBER			(3.4e+38)
    #define K_DOUBLE_EULERS_NUMBER		(2.7182818284590452353602874713526624977572)
    #define K_DOUBLE_GOLDEN_RATIO		(1.6180339887498948482045868343656381)


    [[nodiscard]] inline bool IsNearlyZero(const float Value, const float Tolerance = K_FLOAT_SMALL_NUMBER)
    {
        return fabs(Value) <= Tolerance;
    }

    [[nodiscard]] inline bool IsNearlyZero(const double Value, const double Tolerance = K_DOUBLE_SMALL_NUMBER)
    {
        return fabs(Value) <= Tolerance;
    }

    [[nodiscard]] inline bool IsNearlyEqual(const float Value1, const float Value2, const float Tolerance = K_FLOAT_SMALL_NUMBER)
    {
        return fabs(Value1 - Value2) <= Tolerance;
    }

    [[nodiscard]] inline bool IsNearlyEqual(const double Value1, const double Value2, const double Tolerance = K_DOUBLE_SMALL_NUMBER)
    {
        return fabs(Value1 - Value2) <= Tolerance;
    }


}



