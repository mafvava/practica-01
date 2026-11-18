
#ifndef NODO_ACTUADOR_FISICO_H
#define NODO_ACTUADOR_FISICO_H

#include "NodoIoT.h"

class NodoActuadorFisico : public NodoIoT {
private:
    bool _estadoActivo;
    bool* _estadoAlerta;

public:
    NodoActuadorFisico(String id, int pinHardware,
                       bool* estadoAlerta);

    void iniciar() override;
    void ejecutarAccion() override;
};

#endif
