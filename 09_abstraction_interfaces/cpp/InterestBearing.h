#pragma once

class InterestBearing {
public:
    virtual void calculate_interest() = 0;
    virtual ~InterestBearing() = default;
};
