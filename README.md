# Prácticas de POO

Repositorio de trabajo para el desarrollo de prácticas de la asignatura de POO de la Universidad Veracruzana.

En este repositorio organizamos los proyectos realizados durante el curso, aplicando programación, electrónica, sistemas embebidos y comunicación con dispositivos físicos.

## Contenido del repositorio

### Práctica 1. Sistema modular

Desarrollo inicial de un sistema modular utilizando Python, organizando el programa mediante diferentes archivos y componentes para separar las funciones de sensores, actuadores y control.

### Práctica 2. Sistema Modular de Nodos IoT

Implementación de una estructura de nodos IoT utilizando Python y programación orientada a objetos.

Se trabajó con:

- Herencia entre clases.
- Encapsulamiento de atributos.
- Sobrescritura de métodos.
- Polimorfismo.
- Nodos sensores y actuadores.
- Comunicación y envío de telemetría.

### Práctica 3. Implementación Física de Nodos IoT Heterogéneos en C++ (ESP32)

Implementación física de dos nodos IoT utilizando una tarjeta ESP32.

El sistema utiliza un potenciómetro como sensor analógico y un LED como actuador. El sensor obtiene lecturas mediante el ADC del ESP32 y el actuador responde dependiendo de un umbral establecido.

En esta práctica aplicamos:

- Clases y objetos en C++.
- Herencia.
- Encapsulamiento.
- Polimorfismo.
- Métodos virtuales y sobrescritura.
- Lecturas analógicas y salidas digitales.
- Arreglos de punteros de la clase principal.

## Tecnologías y herramientas

- Python.
- C++.
- ESP32.
- PlatformIO.
- Arduino Framework.
- Git y GitHub.
- Visual Studio Code.

## Estructura del repositorio

```text
practica-01/
│
├── practica-02/
│   ├── src/
│   └── docs/
│
├── practica-03/
│   ├── include/
│   ├── src/
│   ├── docs/
│   └── platformio.ini
│
├── docs/
│   └── diagramas/
│
├── .gitignore
├── AUTHORS.md
└── README.md
```

## Ejecución de la Práctica 2

La práctica está desarrollada en Python. Para ejecutarla, podemos utilizar:


python practica-02/src/main.py


## Compilación de la Práctica 3

Para trabajar con la Práctica 3 debemos ingresar a su directorio:


cd practica-03


Después podemos compilar el proyecto con PlatformIO:


python -m platformio run


Para cargar el programa al ESP32:


python -m platformio run --target upload


Para abrir el Monitor Serie:


python -m platformio device monitor


La velocidad de comunicación serial configurada es de 115200 baudios.

## Evidencias y documentación

Cada práctica cuenta con su documentación y evidencias correspondientes dentro de sus respectivos directorios `docs/`.

En ellos se incluyen diagramas, reportes y materiales relacionados con el desarrollo y las pruebas realizadas.


## Objetivo del repositorio

Nuestro propósito es organizar y documentar el desarrollo de las prácticas, aplicar los conocimientos adquiridos durante la asignatura y mantener un registro de los programas, diagramas, pruebas y resultados obtenidos.

---
**Universidad Veracruzana**  
**Instrumentación Electrónica**
