#include <string>

class Timer
{

private:
    long int startTime = 0;
    long int endTime = 0;
    long int returnTime = 0;

public:
    Timer();
    void start();
    void stop();
    int elapsed();
};
