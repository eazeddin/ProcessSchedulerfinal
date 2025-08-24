/**
 * \file rrp.hpp
 * \brief Auto-generated documentation header for rrp.hpp.
 * \details This file is part of the Scheduling Simulator project and was annotated for Doxygen.
 * \copyright
 *   (c) Scheduling Simulator contributors. All rights reserved.
 * \date 2025-08-24
 */

#pragma once
#include "schedulingalgorithm.hpp"/**
 * @class RRP
 * @brief TODO: describe class RRP.
 */


class RRP : public SchedulingAlgorithm {
public:/**
 * @brief TODO: describe RRP.
 * @param quantum(q TODO
 * @return TODO
 */

    explicit RRP(int q) : quantum(q) {}
    void execute(std::vector<Process>& processes,
                 std::vector<GanttEntry>& gantt,
                 int contextSwitch = 0) override;
    QString getName() const override { return "RRP"; }
private:
    int quantum{1};
};
