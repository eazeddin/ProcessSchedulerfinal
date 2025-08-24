/**
 * \file scheduler.hpp
 * \brief Auto-generated documentation header for scheduler.hpp.
 * \details This file is part of the Scheduling Simulator project and was annotated for Doxygen.
 * \copyright
 *   (c) Scheduling Simulator contributors. All rights reserved.
 * \date 2025-08-24
 */

#pragma once
#include <vector>
#include <memory>
#include "process.hpp"
#include "ganttentry.hpp"
#include "schedulingalgorithm.hpp"/**
 * @class Scheduler
 * @brief TODO: describe class Scheduler.
 */


class Scheduler {
public:
    enum class Mode {
        ProcessOnly,
        ThreadKernel,
        ThreadUser
    };/**
 * @brief TODO: describe Scheduler.
 * @param param TODO
 * @return TODO
 */


    explicit Scheduler(std::unique_ptr<SchedulingAlgorithm> alg = nullptr)
        : m_algorithm(std::move(alg)) {}

    // configuration
    /**
 * @brief TODO: describe setAlgorithm.
 * @param alg TODO
 * @return TODO
 */

    void setAlgorithm(std::unique_ptr<SchedulingAlgorithm> alg) { m_algorithm = std::move(alg); }/**
 * @brief TODO: describe setContextSwitch.
 * @param cs TODO
 * @return TODO
 */

    void setContextSwitch(int cs) { m_contextSwitch = cs; }
    int  contextSwitch() const { return m_contextSwitch; }/**
 * @brief TODO: describe setMode.
 * @param m TODO
 * @return TODO
 */


    void setMode(Mode m) { m_mode = m; }
    Mode mode() const { return m_mode; }/**
 * @brief TODO: describe setThreadQuantum.
 * @param q TODO
 * @return TODO
 */


    void setThreadQuantum(int q) { m_threadQuantum = q; }
    int  threadQuantum() const { return m_threadQuantum; }

    // processes / threads
    /**
 * @brief TODO: describe addProcess.
 * @param p TODO
 * @return TODO
 */

    void addProcess(const Process& p) { m_processes.push_back(p); }
    void removeProcess(int pid);
    bool addThreadToProcess(int pid, const Thread& th);/**
 * @brief TODO: describe clear.
 *
 * @return TODO
 */

    void clear() { m_processes.clear(); m_gantt.clear(); }

    // run
    void execute();

    // results
    std::vector<Process>     getResults() const { return m_processes; }
    std::vector<GanttEntry>  getGantt()   const { return m_gantt; }

private:
    void executeProcessOnly();
    void executeThreadKernel();
    void executeThreadUser();

    static int sumRemaining(const std::vector<Thread>& ts);
    static int firstArrival(const std::vector<Thread>& ts);

private:
    std::vector<Process> m_processes;
    std::unique_ptr<SchedulingAlgorithm> m_algorithm;
    int m_contextSwitch{0};
    Mode m_mode{Mode::ProcessOnly};
    int  m_threadQuantum{1};
    std::vector<GanttEntry> m_gantt;
};
