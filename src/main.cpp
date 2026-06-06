#include <iostream>
#include <thread>
#include <chrono>


#include "ClusterController.h"


int main()
{
    ClusterController controller;


    while(1)
    {
        controller.update();


        const auto &data = controller.getVehicleData();


        std::cout 
            << "Speed:"
            << data.speed
            << "km/h\n";

        std::this_thread::sleep_for(std::chrono::seconds(5));
    }

    return 0;
}