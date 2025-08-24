/**
 * \file controller.hpp
 * \brief Auto-generated documentation header for controller.hpp.
 * \details This file is part of the Scheduling Simulator project and was annotated for Doxygen.
 * \copyright
 *   (c) Scheduling Simulator contributors. All rights reserved.
 * \date 2025-08-24
 */

#pragma once
#include <QObject>
#include "scheduler.hpp"/**
 * @class MainWindow
 * @brief TODO: describe class MainWindow.
 */


class MainWindow;/**
 * @class Controller
 * @brief TODO: describe class Controller.
 */


class Controller : public QObject {
    Q_OBJECT
public:
    Controller(Scheduler* scheduler, MainWindow* mainWindow);

public slots:
    void handleProcessCreation(const Process& p);
    void handleAlgorithmSelection(const QString& name, int quantum);
    void handleExecution();
    void handleClearProcesses();
    void handleContextSwitchChanged(int cs);
    void handleModeSelected(const QString& name);
    void handleThreadQuantumChanged(int q);

private:
    Scheduler* m_scheduler{nullptr};
    MainWindow* m_mainWindow{nullptr};
};
