#ifndef COMMUNITY_DANCE_SCHOOL_H
#define COMMUNITY_DANCE_SCHOOL_H

#include <string>
#include "DanceSchool.h"

class CommunityDanceSchool : public DanceSchool {
private:
    std::string location;

public:
    CommunityDanceSchool();
    CommunityDanceSchool(double fee, const std::string& location);

    const std::string& getLocation() const;
};

#endif
