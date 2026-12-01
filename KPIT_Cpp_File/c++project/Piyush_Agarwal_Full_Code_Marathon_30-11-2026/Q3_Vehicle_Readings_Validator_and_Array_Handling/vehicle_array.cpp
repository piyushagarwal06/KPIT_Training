#include "vehicle_array.h"
#include <stdexcept>

VehicleInfo* g_records = nullptr;
int g_recordCount = 0;

double averageSpeed(const VehicleInfo* records, int n) {
    if (records == nullptr || n <= 0) {
        throw std::invalid_argument("Array is null or N <= 0.");
    }
    double totalSpeed = 0.0;
    for (int i = 0; i < n; ++i) {
        totalSpeed += records[i].speed();
    }
    return totalSpeed / n;
}

int countByGear(const VehicleInfo* records, int n, Gear gear) {
    if (records == nullptr || n <= 0) {
        throw std::invalid_argument("Array is null or N <= 0.");
    }
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (records[i].gear() == gear) {
            count++;
        }
    }
    return count;
}

int countBrakeOff(const VehicleInfo* records, int n) {
    if (records == nullptr || n <= 0) {
        throw std::invalid_argument("Array is null or N <= 0.");
    }
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (!records[i].isParkingBrakeOn()) {
            count++;
        }
    }
    return count;
}

double averageSpeed() {
    return averageSpeed(g_records, g_recordCount);
}

int countByGear(Gear gear) {
    return countByGear(g_records, g_recordCount, gear);
}

int countBrakeOff() {
    return countBrakeOff(g_records, g_recordCount);
}
