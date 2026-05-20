#include "stm32f103xb.h"
#include "motores_paso_paso.h"

int main (){

    pasoMedio_intit(1, 2, 3, 4);

while (1){
    int paso = 8;

    pasoMedio(1, 2, 3, 4, paso);

}
}