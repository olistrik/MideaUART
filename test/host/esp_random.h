// A stand-in for the ESP-IDF header, so the frame code builds on a computer in test/target_temp.cpp.
#pragma once
#include <cstdint>
inline uint32_t esp_random() { return 4; }
