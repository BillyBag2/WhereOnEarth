/**
 * WOERimer.h
 * 
 * Provides timer functionality for the WhereOnEarth project.
 */

#ifndef WOE_TIMER_H
#define WOE_TIMER_H

#include <Arduino.h>

class WOETimer {
public:
    WOETimer(unsigned long duration = 0) : m_duration(duration) {
        m_startTime = millis();
    }

    unsigned long elapsed() {
        return millis() - m_startTime;
    }

    void reset() {
        m_startTime = millis();
    }

    bool hasElapsed() {
        m_startTime += m_duration;
        return (millis() - m_startTime) >= m_duration;
    }

private:
    unsigned long m_startTime;
    unsigned long m_duration;
};

#endif // WOE_TIMER_H
