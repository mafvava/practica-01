
#ifndef NODO_SENSOR_FISICO_H
#define NODO_SENSOR_FISICO_H

#include "NodoIoT.h"

class NodoSensorFisico : public NodoIoT {
private:
    int _umbralAlerta;
    int _lecturaActual;
    bool* _estadoAlerta;

public:
    NodoSensorFisico(String id, int pinHardware,
                     int umbral, bool* estadoAlerta);

    void iniciar() override;
    void ejecutarAccion() override;

    bool establecerUmbral(int nuevoUmbral);
};

#endif
