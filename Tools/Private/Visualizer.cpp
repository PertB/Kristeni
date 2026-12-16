#include <array>

#include "../Public/Visualizer.h"
#include <hello_imgui/hello_imgui.h>
#include <implot.h>

#include "MathFwd.h"
#include "Point2.h"
#include "Algorithms/SortPointsForSweep.h"

namespace Kristeni::Tools
{

//TODO да си го го измисля и да си го направя по умно ами да не пиша едно и също 100 пъти за точки полигони и т.н
    void Visualizer::ShowPoints2d(std::vector<Kristeni::Math::Point2d*>& SortedPoints, Kristeni::Math::Point2d& Head, Kristeni::Math::Point2d& Tail)
    {
        HelloImGui::RunnerParams Params;
        Params.appWindowParams.windowTitle = "Kristeni Visualizer";

        Params.appWindowParams.windowGeometry.size = {1280, 720};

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



    void Visualizer::ShowPolygon2d(Kristeni::Geometry::Polygon2d &Polygon)
    {

        HelloImGui::RunnerParams Params;
        Params.appWindowParams.windowTitle = "Kristeni Visualizer";

        Params.appWindowParams.windowGeometry.size = {1280, 720};

        Params.callbacks.PostInit = []
        {
            ImPlot::CreateContext();
        };

        Params.callbacks.ShowGui = [&Polygon]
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

                std::vector<double> XValues;
                std::vector<double> YValues;

                const std::vector<Kristeni::Math::Point2d>& Points = Polygon.GetPoints();

                for (const auto& Point : Points)
                {
                    XValues.emplace_back(Point.X);
                    YValues.emplace_back(Point.Y);
                }

                ImPlot::PlotScatter(
                 "Points",
                 XValues.data(),
                 YValues.data(),
                 static_cast<int>(Points.size()), PointStyle);

                for (int Index = 0; Index < static_cast<int>(Points.size()); ++Index)
                {
                    if (Index > 0)
                    {

                        const double LineX[] = { XValues[Index-1], XValues[Index] };
                        const double LineY[] = { YValues[Index-1], YValues[Index] };
                        ImPlot::PlotLine("", LineX, LineY, 2, LineStyle);

                    }

                    if (Index == static_cast<int>(Points.size()) - 1)
                    {
                        const double LineX[] = { XValues[Index], XValues[0] };
                        const double LineY[] = { YValues[Index], YValues[0] };
                        ImPlot::PlotLine("", LineX, LineY, 2, LineStyle);

                    }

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

                ImPlot::EndPlot();
            }


        };

         Params.callbacks.BeforeExit = []
         {
             ImPlot::DestroyContext();
         };

         HelloImGui::Run(Params);




    }
}
