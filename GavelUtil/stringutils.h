#ifndef __GAVEL_STRING_H
#define __GAVEL_STRING_H
#include "Arduino.h"

String tab(int lengthPrinted, int totalLength);

String hexByteString(byte value);

String decByteString(byte value);

String getMacString(byte* mac);

String getIPString(byte* ip);

String timeString(unsigned long seconds);

const char* printBuffer(byte* buffer, unsigned long length);

#endif // __GAVEL_STRING_H
