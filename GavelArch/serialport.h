#ifndef __GAVEL_SERIAL_H
#define __GAVEL_SERIAL_H

#include "architecture.h"
#include "lock.h"

#include <Terminal.h>

#define PORT SerialPort::get()
#define PORT_AVAILABLE SerialPort::initialized()
#define CONSOLE ((PORT->terminal) ? (PORT->terminal) : (PORT->terminalUSB))

void banner(OutputInterface* terminal);

class SerialPort : public Task {
public:
  static SerialPort* get();
  static bool initialized() { return serialPort != nullptr; };
  void configurePins(int __txPin, int __rxPin);
  void setupTask();
  void executeTask();
  Terminal* terminal;
  Terminal* terminalUSB;

private:
  SerialPort() : Task("SerialPort") { serialSetup(); };
  static SerialPort* serialPort;

  void serialSetup();
};

#endif // __GAVEL_SERIAL_H
