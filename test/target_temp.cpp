// Checks that a target temperature written with setTargetTemp reads back the same through
// getTargetTemp, for every value the unit can take (16 to 30 in half degrees). A unit that fills
// only the old 4 bit field of its reply is modelled by reading the same frame back.
//
// Build and run on a computer: run
//   g++ -std=gnu++20 -Iinclude -Isrc -Itest/host test/target_temp.cpp src/Appliance/AirConditioner/StatusData.cpp \
//       src/Frame/FrameData.cpp -o /tmp/target_temp && /tmp/target_temp
#include <cstdio>

#include "Appliance/AirConditioner/StatusData.h"

int main() {
  using dudanov::midea::ac::StatusData;
  int failures = 0;
  for (int half = 32; half <= 60; ++half) {  // 16.0 .. 30.0
    const float wanted = half / 2.0F;
    StatusData status;
    status.setTargetTemp(wanted);
    const float got = status.getTargetTemp();
    if (got != wanted) {
      std::printf("FAIL: wrote %.1f, read back %.1f\n", wanted, got);
      ++failures;
    }
  }
  if (failures == 0)
    std::printf("ok\n");
  return failures == 0 ? 0 : 1;
}
