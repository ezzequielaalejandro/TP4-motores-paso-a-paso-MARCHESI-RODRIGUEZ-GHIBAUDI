#ifndef SELEC_H

#define SELEC_H
#include "stm32f103xb.h"
#include "motores_paso_paso.h"

void MotorPaP_init(int in0, int in1, int in2, int in3);
void MotorPaP(int in0, int in1, int in2, int in3, char tipoPaso, int pasos);