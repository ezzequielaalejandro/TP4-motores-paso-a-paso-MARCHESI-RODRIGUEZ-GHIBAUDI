#include "motores-paso-paso.h"

pasoNormal_init(int in0, int in1, int in2, int in3){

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

pasoNormal(int in0, int in1, int in2, int in3, int pasos){
    mov [4]  [4]= {
                    {1, 1, 0, 0},
                    {0, 1, 1, 0},
                    {0, 0, 1, 1},
                    {1, 0, 0, 1}
                    }
    
    bobinas [4] = {in0, in1, in2, in3};

    for(int i = 0; i <= pasos; i++){    
        for(int j = 0; j <= 4; j++){
            if(mov[i%4] [j]){
            GPIOA -> BSRR =| (1 << bobinas[j]);
            }else{
            GPIOA -> BSRR =| (1 << bobinas[j] + 16);
            }
        }
    }
}

/*int pines [7] = {a,b,c,d,e,f,g};
  for(int i = 0; i<7; i ++){
    if(est7seg [num] [i]){
        GPIOA -> BSRR |= (1 << (pines[i]));
    }else{
        GPIOA -> BSRR |= (1 << (pines[i] + 16));
    } 
  }*/


pasoCompleto_init(int in0, int in1, int in2, int in3){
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

pasoCompleto(int in0, int in1, int in2, int in3, int pasos){

    mov [4]  [4]= {
                    {1, 0, 0, 0},
                    {0, 1, 0, 0},
                    {0, 0, 1, 0},
                    {0, 0, 0, 1}
                    }
    
    bobinas [4] = {in0, in1, in2, in3};

    for(int i = 0; i <= pasos; i++){    
        for(int j = 0; j <= 4; j++){
            if(mov[i%4] [j]){
            GPIOA -> BSRR =| (1 << bobinas[j]);
            }else{
            GPIOA -> BSRR =| (1 << bobinas[j] + 16);
            }
        }
    }
}

pasoMedio_init(int in0, int in1, int in2, int in3){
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

pasoMedio(int in0, int in1, int in2, int in3, int pasos){

    mov [8]  [4]= {
                    {1, 0, 0, 0},
                    {1, 1, 0, 0},
                    {0, 1, 0, 0},
                    {0, 1, 1, 0},
                    {0, 0, 1, 0},
                    {0, 0, 1, 1},
                    {0, 0, 0, 1},
                    {1, 0, 0, 1},
                    }
    
    bobinas [4] = {in0, in1, in2, in3};

    for(int i = 0; i <= pasos; i++){    
        for(int j = 0; j <= 4; j++){
            if(mov[i%8] [j]){
            GPIOA -> BSRR =| (1 << bobinas[j]);
            }else{
            GPIOA -> BSRR =| (1 << bobinas[j] + 16);
            }
        }
    }

}