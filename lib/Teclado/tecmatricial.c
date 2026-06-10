#include "tecmatricial.h"
#include "delay.h"

int disp7[11][7]={
    {1,1,1,1,1,1,0},   //0
    {0,1,1,0,0,0,0},   //1
    {1,1,0,1,1,0,1},   //2
    {1,1,1,1,0,0,1},   //3
    {0,1,1,0,0,1,1},   //4
    {1,0,1,1,0,1,1},   //5
    {1,0,1,1,1,1,1},   //6
    {1,1,1,0,0,0,0},   //7
    {1,1,1,1,1,1,1},   //8
    {1,1,1,0,0,1,1},   //9
    {1,1,1,0,1,1,1},   //a
    {0,0,1,1,1,1,1},   //b
    {1,0,0,1,1,1,0},   //c
    {0,1,1,1,1,0,1},   //d
};

char caracter[4][4]={
    {'1','2','3','a'}
    {'4','5','6','b'}
    {'7','8','9','c'}
    {'#','0','*','d'}
    
};

void teclado_init(int f0, int f1, int f2, int f3, int c0, int c1, int c2, int c3)
    RCC->APB2ENR |=RCC_APB2ENR_IOPAEN;
    delay_init();
    int colu[4]={c0,c1,c2,c3};
    int filas[4]={f0,f1,f2,f3};
    for(int i=0;i<4;i++){
        if(filas[i]<8){
            GPIOA->CRL&=~(0XF<<(filas[i]*4));
            GPIOA->CRL|=(0X1<<(filas[i]*4));
        }else{
            GPIOA->CRH&=~(0XF<<((filas[i]%8)*4));
            GPIOA->CRH|=(0X1<<((filas[i]%8)*4));
        }
        if(colu[i]<8){
            GPIOA->CRL&=~(0XF<<(colu[i]*4));
            GPIOA->CRL|=(0X8<<(colu[i]*4));
            GPIOA->BSRR |= (1<<colu[i])
        }else{
            GPIOA->CRH&=~(0XF<<((colu[i]%8)*4));
            GPIOA->CRH|=(0X8<<((colu[i]%8)*4));
            GPIOA->BSRR |= (1<<colu[i]);
        }
    }
char teclas(int f0, int f1, int f2, int f3, int c0, int c1, int c2, int c3);
        int filas[4]={f0,f1,f2,f3};
        int colu[4]={c0,c1,c2,c3};
    GPIOA->BSRR |= (1<<filas[0]);
    GPIOA->BSRR |= (1<<filas[1]);
    GPIOA->BSRR |= (1<<filas[2]);
    GPIOA->BSRR |= (1<<filas[3]);
    for(int i=0; i<4;i++){
        GPIOA->BSRR |= (1<<(filas[i]+16));
        for(int j=0; j=4; j++){
            if(!(GPIOA->IDR&(1<<colu[j]))){
                return caracter[i][j];
            }        
        }
        GPIOA->BSRR |= (1<<filas[i]);
    }
    return 'x';

void dis7s(char num,int a, int b, int c, int d, int e, int f, int g){
    int leds[7]={a,b,c,d,e,f,g};
    for(int i=0;i<7;i++){
        if(disp7[(int)num-48]) GPIOB->BSRR |= (1<<leds[i]);
    else GPIOB->BSRR |= (1<<(leds[i]+16));
    }
}
void dis7s_init(int a, int b, int c, int d, int e, int f, int g){
    RCC->APB2ENR |= RCC_APB2ENR_IOPBEN;
    int leds[7]={a,b,c,d,e,f,g};
    for(int i=0;i<7;i++){
    GPIOB->CRL&=~(0XF<<(leds[i]*4));
    GPIOB->CRL|=(0X1<<(leds[i]*4));
    }
    else{
    GPIOB->CRH&=~(0XF<<(leds[i]%8)*4);
    GPIOB->CRH|=(0X1<<(leds[i]%8)*4);
    }
}

    