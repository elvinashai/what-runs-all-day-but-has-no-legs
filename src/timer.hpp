#ifndef TIMER_HPP
#define TIMER_HPP

#include <chrono>

class Timer {
private:
    std::chrono::time_point<std::chrono::system_clock> startTime;
    std::chrono::time_point<std::chrono::system_clock> stopTime;
    bool running;

public:
    Timer();

    void start();
    void stop();
    long long elapsed() const;
};

#endif
