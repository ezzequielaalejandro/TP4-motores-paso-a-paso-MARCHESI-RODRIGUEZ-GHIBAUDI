#ifndef MOTORESPASOPASO_H

#define MOTORESPASOPASO_H
#include "stm32f103xb.h"

void pasoNormal_init(int in0, int in1, int in2, int in3);
void pasoNormal(int in0, int in1, int in2, int in3, int pasos);

void pasoCompleto_init(int in0, int in1, int in2, int in3);
void pasoCompleto(int in0, int in1, int in2, int in3, int pasos);

void pasoMedio_init(int in0, int in1, int in2, int in3);
void pasoMedio(int in0, int in1, int in2, int in3, int pasos);