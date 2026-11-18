
#include "NodoActuadorFisico.h"

NodoActuadorFisico::NodoActuadorFisico(
    String id,
    int pinHardware,
    bool* estadoAlerta
) : NodoIoT(id, pinHardware) {

    _estadoActivo = false;
    _estadoAlerta = estadoAlerta;
}

void NodoActuadorFisico::iniciar() {
    pinMode(pin, OUTPUT);
    digitalWrite(pin, LOW);

    _estadoActivo = false;
    conectado = true;

    Serial.print("Actuador ");
    Serial.print(idDispositivo);
    Serial.println(" iniciado.");
}

void NodoActuadorFisico::ejecutarAccion() {
    _estadoActivo = *_estadoAlerta;

    digitalWrite(pin, _estadoActivo ? HIGH : LOW);

    Serial.print("[ACTUADOR] ");
    Serial.print(idDispositivo);

    Serial.print(" | Estado: ");
    Serial.println(_estadoActivo ? "ENCENDIDO" : "APAGADO");
}
