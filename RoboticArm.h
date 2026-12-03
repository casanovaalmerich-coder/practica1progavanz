#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
private:
    double x;
    double y;
    double z;
    bool holding;

public:
    /**
     * Constructor de la clase RoboticArm.
     */
    RoboticArm(double x = 0.0, double y = 0.0, double z = 0.0, bool holding = false);

    /**
     * Consultores de los atributos privados.
     */
    double getX() const;
    double getY() const;
    double getZ() const;
    bool isHolding() const;

    /**
     * Métodos de acción del brazo robótico.
     */
    void grab();
    void release();
    void move(double x, double y, double z);
};

#endif
