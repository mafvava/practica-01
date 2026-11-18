
#include "NodoIoT.h"

NodoIoT::NodoIoT(String id, int pinHardware)
    : idDispositivo(id), pin(pinHardware), conectado(false) {
}

void NodoIoT::iniciar() {
    pinMode(pin, OUTPUT);
    conectado = true;

    Serial.print("Nodo ");
    Serial.print(idDispositivo);
    Serial.println(" iniciado.");
}
