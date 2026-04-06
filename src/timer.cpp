#include "Timer.hpp"

Timer::Timer() : running(false) {
   startTime = std::chrono::system_clock::time_point{};
   stopTime = std::chrono::system_clock::time_point{};
}

void Timer::start() {
   startTime = std::chrono::system_clock::now();
   running = true;
}

void Timer::stop() {
   if (running) {
      stopTime = std::chrono::system_clock::now();
      running = false;
   }
}

long long Timer::elapsed() const {
   if (running) {
      auto now = std::chrono::system_clock::now();
      return std::chrono::duration_cast<std::chrono::seconds>(now - startTime).count();
   }

   if (startTime == std::chrono::system_clock::time_point{}) {
      return 0;
   }

   return std::chrono::duration_cast<std::chrono::seconds>(stopTime - startTime).count();
}