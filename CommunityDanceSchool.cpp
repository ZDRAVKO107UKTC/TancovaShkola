#include "CommunityDanceSchool.h"

CommunityDanceSchool::CommunityDanceSchool()
    : DanceSchool(),
      location("NPG KTS Hall") {
}

CommunityDanceSchool::CommunityDanceSchool(double fee, const std::string& location)
    : DanceSchool(fee),
      location(location) {
}

const std::string& CommunityDanceSchool::getLocation() const {
    return location;
}
