#include "ClusterController.h"

ClusterController::ClusterController()
{
    m_vehicleData.speed = 0;
}

void ClusterController::update()
{
    m_vehicleData.speed += 5;
    
    if(m_vehicleData.speed > 220)
    {
        m_vehicleData.speed = 0;
    }
}

const VehicleData& ClusterController::getVehicleData() const
{
    return m_vehicleData;
}