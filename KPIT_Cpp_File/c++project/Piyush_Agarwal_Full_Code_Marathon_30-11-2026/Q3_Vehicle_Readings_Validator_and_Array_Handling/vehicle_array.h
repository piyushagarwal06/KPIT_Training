#ifndef VEHICLE_ARRAY_H
#define VEHICLE_ARRAY_H

#include "vehicle.h"

extern VehicleInfo* g_records;
extern int g_recordCount;

double averageSpeed();
int countByGear(Gear gear);
int countBrakeOff();

double averageSpeed(const VehicleInfo* records, int n);
int countByGear(const VehicleInfo* records, int n, Gear gear);
int countBrakeOff(const VehicleInfo* records, int n);

#endif
