/**
 * \file process.hpp
 * \brief Auto-generated documentation header for process.hpp.
 * \details This file is part of the Scheduling Simulator project and was annotated for Doxygen.
 * \copyright
 *   (c) Scheduling Simulator contributors. All rights reserved.
 * \date 2025-08-24
 */

#pragma once
#include <vector>
#include "thread.hpp"/**
 * @class Process
 * @brief TODO: describe class Process.
 */


class Process {
public:
    Process() = default;/**
 * @brief TODO: describe Process.
 * @param pid TODO
 * @param arrival=0 TODO
 * @param burst=0 TODO
 * @param param TODO
 * @param param TODO
 * @param param TODO
 * @param m_priority(prio TODO
 * @return TODO
 */

    explicit Process(int pid, int arrival=0, int burst=0, int prio=0)
        : m_pid(pid), m_arrival(arrival), m_burst(burst), m_priority(prio) {}

    // identity
    int  getPid() const { return m_pid; }/**
 * @brief TODO: describe setPid.
 * @param pid TODO
 * @return TODO
 */

    void setPid(int pid) { m_pid = pid; }

    // timing (process-level)
    int  getArrivalTime() const { return m_arrival; }/**
 * @brief TODO: describe setArrivalTime.
 * @param t TODO
 * @return TODO
 */

    void setArrivalTime(int t)  { m_arrival = t; }
    int  getBurstTime() const   { return m_burst; }/**
 * @brief TODO: describe setBurstTime.
 * @param t TODO
 * @return TODO
 */

    void setBurstTime(int t)    { m_burst = t; }
    int  getCompletionTime() const { return m_completion; }/**
 * @brief TODO: describe setCompletionTime.
 * @param t TODO
 * @return TODO
 */

    void setCompletionTime(int t)  { m_completion = t; }
    int  getTurnaroundTime() const { return m_turnaround; }/**
 * @brief TODO: describe setTurnaroundTime.
 * @param t TODO
 * @return TODO
 */

    void setTurnaroundTime(int t)  { m_turnaround = t; }
    int  getWaitingTime() const    { return m_waiting; }/**
 * @brief TODO: describe setWaitingTime.
 * @param t TODO
 * @return TODO
 */

    void setWaitingTime(int t)     { m_waiting = t; }

    // priority
    int  getPriority() const { return m_priority; }/**
 * @brief TODO: describe setPriority.
 * @param p TODO
 * @return TODO
 */

    void setPriority(int p)  { m_priority = p; }

    // threads
    /**
 * @brief TODO: describe addThread.
 * @param th TODO
 * @return TODO
 */

    void addThread(const Thread& th) { m_threads.push_back(th); }
    const std::vector<Thread>& getThreads() const { return m_threads; }
    std::vector<Thread>&       threadsRef()       { return m_threads; }

    int totalThreadBurst() const {
        int s = 0;
        for (const auto& t : m_threads) s += t.getBurstTime();
        return s;
    }

private:
    int m_pid{0};
    int m_arrival{0};
    int m_burst{0};
    int m_completion{0};
    int m_turnaround{0};
    int m_waiting{0};
    int m_priority{0};
    std::vector<Thread> m_threads;
};
