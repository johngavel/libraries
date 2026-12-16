#ifndef __GAVEL_TASK_MANAGER_H
#define __GAVEL_TASK_MANAGER_H

#include <Arduino.h>
#include <Terminal.h>
#include <datastructure.h>
#include <lock.h>
#include <stopwatch.h>
#include <timer.h>

class Task : public Timer {
public:
  Task(String __name) : name(__name) {};
  void setup();
  void loop();
  virtual void setupTask() = 0;
  virtual void executeTask() = 0;
  unsigned long getRefreshRate() { return getRefreshMicro(); };
  int getCore() { return core; };
  String getName() { return name; };
  AvgStopWatch execution;
  SemLock lock;
  String name;
  int core = 0;
};

#define MANAGER TaskManager::get()
#define MANAGER_AVAILABLE TaskManager::initialized()

class TaskManager {
public:
  static TaskManager* get();
  static bool initialized() { return taskManager != nullptr; };
  void add(Task* task);
  void setup();
  void system(OutputInterface* terminal);

private:
  TaskManager();
  static TaskManager* taskManager;

  ClassicQueue queue;

  static void systemCmd(OutputInterface* terminal);
};

#endif // __GAVEL_TASK_MANAGER_H
