#include "DanceSchool.h"
#include <iostream>

DanceSchool::DanceSchool()
    : dancersCount(0), fee(0.0) {
}

DanceSchool::DanceSchool(double fee)
    : dancersCount(0), fee(fee) {
}

void DanceSchool::setDancersCount(int count) {
    if (count >= 10 && count <= 25) {
        dancersCount = count;
    } else {
    std::cout << "Invalid number of dancers (" << count
      << "). Allowed range is 10-25." << std::endl;

    }
}

int DanceSchool::getDancersCount() const {
    return dancersCount;
}

double DanceSchool::getFee() const {
    return fee;
}

DanceSchool::~DanceSchool() {
    std::cout << "Dance school terminated with "
              << dancersCount << " dancers and fee " << fee << "."
              << std::endl;
}
