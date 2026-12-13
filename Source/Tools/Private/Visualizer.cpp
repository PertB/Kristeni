#include <array>

#include "../Public/Visualizer.h"
#include <hello_imgui/hello_imgui.h>
#include <implot.h>

#include "MathFwd.h"
#include "Point2.h"
#include "Algorithms/SortPointsForSweep.h"

namespace Kristeni::Tools
{


    void Visualizer::Show(std::vector<Kristeni::Math::Point2d*>& SortedPoints, Kristeni::Math::Point2d& Head, Kristeni::Math::Point2d& Tail)
    {
        HelloImGui::RunnerParams Params;
        Params.appWindowParams.windowTitle = "Kristeni Visualizer";

        Params.appWindowParams.windowGeometry.size = {1280, 720};

                            // пиксели


        Params.callbacks.PostInit = []
        {
            ImPlot::CreateContext();
        };

        Params.callbacks.ShowGui = [&SortedPoints, &Head, &Tail]
        {
            ImPlotSpec LineStyle;
            LineStyle.LineColor = ImVec4(0.0f, 1.0f, 0.0f, 1.0f); // RGBA
            LineStyle.LineWeight = 2.0f;


            static bool ShowCoordinates = true;
            ImGui::Checkbox("Coordinates", &ShowCoordinates);


            if (ImPlot::BeginPlot("Kristeni Points", ImVec2(-1, -1)))
            {
                ImPlot::SetupAxes("X", "Y");
                ImPlot::SetupAxesLimits(-10.0, 10.0, -10.0, 10.0);

                ImPlotSpec PointStyle;
                PointStyle.MarkerSize = 6.0f;


                const double markerX[] = {Head.X, Tail.X};
                const double markerY[] = {Head.Y, Tail.Y};

                std::vector<double> XValues;
                std::vector<double> YValues;

                for (const auto& Point : SortedPoints)
                {
                    XValues.emplace_back(Point->X);
                    YValues.emplace_back(Point->Y);
                }

                ImPlot::PlotLine("Head - Tail", markerX, markerY, 2, LineStyle);
                ImPlot::PlotScatter("Head / Tail", markerX, markerY, 2, PointStyle);

                ImPlot::PlotScatter(
                 "Points",
                 XValues.data(),
                 YValues.data(),
                 static_cast<int>(SortedPoints.size()),
                 PointStyle);

                for (int Index = 0; Index < static_cast<int>(XValues.size());++Index)
                {
                    ImPlot::Annotation(
                        XValues[Index],
                        YValues[Index],
                        ImVec4(1.0f, 0.2f, 0.2f, 0.0f),
                        ImVec2(5.0f, -5.0f),
                        true,
                        ShowCoordinates ? "%d: (%.2f, %.2f)" : "%d",
                        Index,
                        XValues[Index],
                        YValues[Index]);
                }

                ImPlot::Annotation(
                     Head.X,
                     Head.Y,
                     ImVec4(1.0f, 0.2f, 0.2f, 0.0f),
                     ImVec2(5.0f, -5.0f),
                     true,
                     ShowCoordinates ? "%d: (%.2f, %.2f)" : "%d",
                     -1,
                     Head.X,
                     Head.Y);

                ImPlot::Annotation(
                    Tail.X,
                    Tail.Y,
                    ImVec4(1.0f, 0.2f, 0.2f, 0.0f),
                    ImVec2(5.0f, -5.0f),
                    true,
                    ShowCoordinates ? "%d: (%.2f, %.2f)" : "%d",
                    -2,
                    Tail.X,
                    Tail.Y);

                ImPlot::EndPlot();
            }


        };

         Params.callbacks.BeforeExit = []
         {
             ImPlot::DestroyContext();
         };

         HelloImGui::Run(Params);


    }

//     void ShowGui()
//     {
//         std::vector<Kristeni::Math::Point2d> Points;
//         Points.emplace_back(5.0, 3.0);
//         Points.emplace_back(-2.0, 1.0);
//         Points.emplace_back(4.0, 1.0);
//         Points.emplace_back(0.0, -5.0);
//
//         Kristeni::Math::Point2d Head;
//         Kristeni::Math::Point2d Tail;
//
//         std::vector<Kristeni::Math::Point2d*> SortedPoints;
//
//         Kristeni::Math::Algorithms::PreparePointsForSweep(Points, SortedPoints, &Head, &Tail);
//
//         std::vector<double> XValues;
//         std::vector<double> YValues;
//
//         for (const auto& Point : SortedPoints)
//         {
//             XValues.emplace_back(Point->X);
//             YValues.emplace_back(Point->Y);
//         }
//
//
//
//         if (ImPlot::BeginPlot("Kristeni Points", ImVec2(-1, -1)))
//         {
//             ImPlot::SetupAxes("X", "Y");
//
//             const double markerX[] = {Head.X, Tail.X};
//             const double markerY[] = {Head.Y, Tail.Y};
//
//             ImPlot::PlotScatter("Head / Tail", markerX, markerY, 2);
//
//             ImPlot::PlotScatter(
//                 "Points",
//                 XValues.data(),
//                 YValues.data(),
//                 static_cast<int>(Points.size())
//         );
//
//
//
//             for (int Index = 0;
//                  Index < static_cast<int>(XValues.size());
//                  ++Index)
//             {
//                 ImPlot::Annotation(
//                     XValues[Index],
//                     YValues[Index],
//                     ImVec4(1.0f, 0.2f, 0.2f, 0.0f),
//                     ImVec2(5.0f, -5.0f),
//                     true,
//                     "%d: (%.2f, %.2f)",
//                     Index,
//                     XValues[Index],
//                     YValues[Index]
//                 );
//             }
//
//             ImPlot::Annotation(
//                  Head.X,
//                  Head.Y,
//                  ImVec4(1.0f, 0.2f, 0.2f, 0.0f),
//                  ImVec2(5.0f, -5.0f),
//                  true,
//                  "%d: (%.2f, %.2f)",
//                  -1,
//                  Head.X,
//                  Head.Y
//                 );
//
//             ImPlot::Annotation(
//                 Tail.X,
//                 Tail.Y,
//                 ImVec4(1.0f, 0.2f, 0.2f, 0.0f),
//                 ImVec2(5.0f, -5.0f),
//                 true,
//                 "%d: (%.2f, %.2f)",
//                 -2,
//                 Tail.X,
//                 Tail.Y
//                );
//
//             ImPlot::EndPlot();
//         }
//     }
// }
//
// int main(int, char**)
// {
//     HelloImGui::RunnerParams Params;
//
//     Params.appWindowParams.windowTitle =
//         "Kristeni Visualizer";
//
//     Params.appWindowParams.windowGeometry.size =
//         {1280, 720};
//
//     // Създаваме ImPlot след създаването на ImGui.
//     Params.callbacks.PostInit = []
//     {
//         ImPlot::CreateContext();
//     };
//
//     // Изпълнява се при всеки кадър.
//     Params.callbacks.ShowGui = ShowGui;
//
//     // Унищожаваме ImPlot преди ImGui да бъде спрян.
//     Params.callbacks.BeforeExit = []
//     {
//         ImPlot::DestroyContext();
//     };
//
//     HelloImGui::Run(Params);
//
//     return 0;

}
