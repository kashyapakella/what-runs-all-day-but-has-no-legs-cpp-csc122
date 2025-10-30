#include <string>
#include <chrono>
#include <ctime>

#include "timer.hpp"

Timer::Timer()
{
}

void Timer::start()
{

   std::chrono::system_clock::time_point now = std::chrono::system_clock::now();

   std::time_t time_in_c_style = std::chrono::system_clock::to_time_t(now);

   Timer::startTime = static_cast<long int>(time_in_c_style);
}

void Timer::stop()
{

   std::chrono::system_clock::time_point now = std::chrono::system_clock::now();

   std::time_t time_in_c_style = std::chrono::system_clock::to_time_t(now);

   Timer::endTime = static_cast<long int>(time_in_c_style);
}

int Timer::elapsed()
{

   returnTime = endTime - startTime;

   return returnTime;
}