#ifndef __GAVEL_SCANNER_H
#define __GAVEL_SCANNER_H

#include <Terminal.h>

#define SCAN Scan::get()
#define SCAN_AVAILABLE Scan::initialized()

class Scan {
public:
  static Scan* get();
  static bool initialized() { return scanner != nullptr; };
  void setup();

private:
  Scan() {};
  static Scan* scanner;
  static void scani2c(OutputInterface* terminal);
};

#endif // __GAVEL_SCANNER_H
