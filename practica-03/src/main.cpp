
#include <Arduino.h>

#include "NodoIoT.h"
#include "NodoSensorFisico.h"
#include "NodoActuadorFisico.h"

// Pines del ESP32
const int PIN_SENSOR = 34;
const int PIN_LED = 23;

// Variable compartida
bool estadoAlerta = false;

// Creacion de los nodos
NodoSensorFisico sensor(
    "SENS_POT",
    PIN_SENSOR,
    2000,
    &estadoAlerta
);

NodoActuadorFisico actuador(
    "ACT_LED",
    PIN_LED,
    &estadoAlerta
);

// Arreglo polimorfico
NodoIoT* red[2] = {
    &sensor,
    &actuador
};

void setup() {
    Serial.begin(115200);

    Serial.println();
    Serial.println("===== SISTEMA DE NODOS IoT =====");

    for (int i = 0; i < 2; i++) {
        red[i]->iniciar();
    }

    Serial.println("Red IoT inicializada.");
}

void loop() {

    for (int i = 0; i < 2; i++) {
        red[i]->ejecutarAccion();
    }

    Serial.println("-------------------------------");

    delay(500);
}
