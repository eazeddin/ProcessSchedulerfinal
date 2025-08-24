/**
 * \file schedulingalgorithm.hpp
 * \brief Auto-generated documentation header for schedulingalgorithm.hpp.
 * \details This file is part of the Scheduling Simulator project and was annotated for Doxygen.
 * \copyright
 *   (c) Scheduling Simulator contributors. All rights reserved.
 * \date 2025-08-24
 */

#pragma once
#include <vector>
#include <QString>
#include "process.hpp"
#include "ganttentry.hpp"/**
 * @class SchedulingAlgorithm
 * @brief TODO: describe class SchedulingAlgorithm.
 */


class SchedulingAlgorithm {
public:
    virtual ~SchedulingAlgorithm() = default;
    virtual void execute(std::vector<Process>& processes,
                         std::vector<GanttEntry>& gantt,
                         int contextSwitch = 0) = 0;
    virtual QString getName() const = 0;
};
