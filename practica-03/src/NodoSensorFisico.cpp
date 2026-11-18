
#include "NodoSensorFisico.h"

NodoSensorFisico::NodoSensorFisico(
    String id,
    int pinHardware,
    int umbral,
    bool* estadoAlerta
) : NodoIoT(id, pinHardware) {

    _umbralAlerta = 2000;
    _lecturaActual = 0;
    _estadoAlerta = estadoAlerta;

    establecerUmbral(umbral);
}

void NodoSensorFisico::iniciar() {
    pinMode(pin, INPUT);
    conectado = true;

    Serial.print("Sensor ");
    Serial.print(idDispositivo);
    Serial.println(" iniciado.");
}

bool NodoSensorFisico::establecerUmbral(int nuevoUmbral) {
    if (nuevoUmbral < 0 || nuevoUmbral > 4095) {
        return false;
    }

    _umbralAlerta = nuevoUmbral;
    return true;
}

void NodoSensorFisico::ejecutarAccion() {
    _lecturaActual = analogRead(pin);

    *_estadoAlerta = (_lecturaActual >= _umbralAlerta);

    Serial.print("[SENSOR] ");
    Serial.print(idDispositivo);

    Serial.print(" | Lectura: ");
    Serial.print(_lecturaActual);

    Serial.print(" | Umbral: ");
    Serial.print(_umbralAlerta);

    Serial.print(" | Alerta: ");
    Serial.println(*_estadoAlerta ? "ACTIVA" : "INACTIVA");
}
