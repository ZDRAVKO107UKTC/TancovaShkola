#include <iostream>
#include "DanceSchool.h"
#include "CommunityDanceSchool.h"

int main() {

    DanceSchool baseSchool(100);

    baseSchool.setDancersCount(5);

    baseSchool.setDancersCount(15);

    CommunityDanceSchool communitySchool(120, "Chitalishte Vazrazhdane");

    communitySchool.setDancersCount(20);

    CommunityDanceSchool lastSchool;

    std::cout << "Program end." << std::endl;

    return 0;
}
