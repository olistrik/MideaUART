// A stand-in for the ESP-IDF header, so the frame code builds on a computer in test/target_temp.cpp.
#pragma once
#include <cstdint>
inline int64_t esp_timer_get_time() { return 0; }
