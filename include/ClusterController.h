#pragma once

#include "VehicleData.h"

class ClusterController
{
public:
    ClusterController();

    void update();

    const VehicleData& getVehicleData() const;

private:
    VehicleData m_vehicleData;
};