#include "select.h"

MotorPaP_init(int in0, int in1, int in2, int in3){

    RCC -> APB2ENR |= RCC_APB2ENR_IOPAEN;
    
    pines [4] = {in0, in1, in2, in3};
    
    for(int i = 0; i <=4; i++){
        if(pines[i] < 8){
            GPIOA -> CRL & = ~(0xF << pines[i] * 4);
            GPIOA -> CRL | = (0x1 << pines[i] * 4);
        }else{
            GPIOA -> CRH & = ~(0xF << (pines[i] % 8)* 4);
            GPIOA -> CRH | = (0x1 << (pines[i] % 8)* 4);
        }
    }

}

MotorPaP(int in0, int in1, int in2, int in3, char tipoPaso, int pasos){

switch (tipoPaso){

case 'n':

    pasoNormal_init(int in0, int in1, int in2, int in3);
    pasoNormal(int in0, int in1, int in2, int in3, int pasos);

    break;

case 'c':

    pasoCompleto_init(int in0, int in1, int in2, int in3);
    pasoCompleto(int in0, int in1, int in2, int in3, int pasos);

    break;

case 'm':

    pasoMedio_init(int in0, int in1, int in2, int in3);
    pasoMedio(int in0, int in1, int in2, int in3, int pasos);
    
    break;
default:
    break;
}

}
