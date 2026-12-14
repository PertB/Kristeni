//
// Copyright (c) 2026 Stoyan Dimitrov. All rights reserved.
// Part of the Kristeni® project.
// Created by Stoyan Dimitrov on 2026-12-11.
//

#pragma once

#include <cmath>
#include <limits>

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

    template<typename T>
    inline constexpr T K_SMALL_NUMBER = static_cast<T>(K_DOUBLE_SMALL_NUMBER);

    template<>
    inline constexpr float K_SMALL_NUMBER<float> = K_FLOAT_SMALL_NUMBER;

    template<>
    inline constexpr double K_SMALL_NUMBER<double> = K_DOUBLE_SMALL_NUMBER;

    template<typename T>
    inline constexpr T K_MAX = std::numeric_limits<T>::max();

    template<typename T>
    inline constexpr T K_MIN = std::numeric_limits<T>::lowest();



    template<typename T>
    [[nodiscard]] inline bool IsNearlyZero(const T Value, const T Tolerance = K_SMALL_NUMBER<T>)
    {
        return fabs(Value) <= Tolerance;
    }

    template<typename T>
    [[nodiscard]] inline bool IsNearlyEqual(const T Value1, const T Value2, const T Tolerance = K_SMALL_NUMBER<T>)
    {
        return fabs(Value1 - Value2) <= Tolerance;
    }




}



