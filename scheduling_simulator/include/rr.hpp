/**
 * \file rr.hpp
 * \brief Auto-generated documentation header for rr.hpp.
 * \details This file is part of the Scheduling Simulator project and was annotated for Doxygen.
 * \copyright
 *   (c) Scheduling Simulator contributors. All rights reserved.
 * \date 2025-08-24
 */

#pragma once
#include "schedulingalgorithm.hpp"/**
 * @class RR
 * @brief TODO: describe class RR.
 */


class RR : public SchedulingAlgorithm {
public:/**
 * @brief TODO: describe RR.
 * @param quantum(q TODO
 * @return TODO
 */

    explicit RR(int q) : quantum(q) {}
    void execute(std::vector<Process>& processes,
                 std::vector<GanttEntry>& gantt,
                 int contextSwitch = 0) override;
    QString getName() const override { return "RR"; }
private:
    int quantum{1};
};
