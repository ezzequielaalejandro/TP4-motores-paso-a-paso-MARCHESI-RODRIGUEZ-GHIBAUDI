#include "stm32f103xb.h"
#include "motores_paso_paso.h"
#include "select.h"

int main (){

    MotorPaP_init(1, 2, 3, 4);

while (1){
    char tipo = 'a';
    int cant_pasos = 12;

    
    MotorPaP(1, 2, 3, 4, tipo, cant_pasos);

}
}