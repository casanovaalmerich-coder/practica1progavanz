#include <iostream>
#include "RoboticArm.h"

static void printStatus(const RoboticArm& arm) {
    std::cout << "Posición: (" << arm.getX() << ", " << arm.getY() << ", " << arm.getZ() << ") | "
              << "Sujetando objeto: " << (arm.isHolding() ? "Sí" : "No") << std::endl;
}

int main() {
    RoboticArm arm(0.0, 0.0, 0.0);

    std::cout << "Estado inicial del brazo robótico:" << std::endl;
    printStatus(arm);

    std::cout << "\nMoviendo el brazo a (10.5, 5.0, 2.5)..." << std::endl;
    arm.move(10.5, 5.0, 2.5);
    printStatus(arm);

    std::cout << "\nCogiendo objeto..." << std::endl;
    arm.grab();
    printStatus(arm);

    std::cout << "\nMoviendo el brazo con el objeto a (20.0, 15.0, 4.0)..." << std::endl;
    arm.move(20.0, 15.0, 4.0);
    printStatus(arm);

    std::cout << "\nSoltando objeto..." << std::endl;
    arm.release();
    printStatus(arm);

    return 0;
}
