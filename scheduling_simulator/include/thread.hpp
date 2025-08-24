/**
 * \file thread.hpp
 * \brief Auto-generated documentation header for thread.hpp.
 * \details This file is part of the Scheduling Simulator project and was annotated for Doxygen.
 * \copyright
 *   (c) Scheduling Simulator contributors. All rights reserved.
 * \date 2025-08-24
 */

#pragma once
#include <string>/**
 * @class Thread
 * @brief TODO: describe class Thread.
 */


class Thread {
public:
    Thread() = default;/**
 * @brief TODO: describe Thread.
 * @param id TODO
 * @param arrival=0 TODO
 * @param burst=0 TODO
 * @param param TODO
 * @param param TODO
 * @param param TODO
 * @param param TODO
 * @param m_priority(prio TODO
 * @return TODO
 */

    explicit Thread(int id, int arrival=0, int burst=0, int prio=0)
        : m_tid(id), m_arrival(arrival), m_burst(burst),
          m_remaining(burst), m_priority(prio) {}

    // identity
    int  getTid() const { return m_tid; }/**
 * @brief TODO: describe setTid.
 * @param id TODO
 * @return TODO
 */

    void setTid(int id) { m_tid = id; }

    // timing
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

    void setBurstTime(int t)    { m_burst = t; m_remaining = t; }
    int  getRemaining() const   { return m_remaining; }/**
 * @brief TODO: describe setRemaining.
 * @param r TODO
 * @return TODO
 */

    void setRemaining(int r)    { m_remaining = r; }

    // results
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

    // scheduling params
    int  getPriority() const { return m_priority; }/**
 * @brief TODO: describe setPriority.
 * @param p TODO
 * @return TODO
 */

    void setPriority(int p)  { m_priority = p; }

    // (optional) state string for UI
    const std::string& getState() const { return m_state; }/**
 * @brief TODO: describe setState.
 * @param s TODO
 * @return TODO
 */

    void setState(std::string s) { m_state = std::move(s); }

private:
    int m_tid{0};
    int m_arrival{0};
    int m_burst{0};
    int m_remaining{0};
    int m_completion{0};
    int m_turnaround{0};
    int m_waiting{0};
    int m_priority{0};
    std::string m_state;
};
