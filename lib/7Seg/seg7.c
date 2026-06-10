#include "seg7.h"
int est[14][7]={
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
void seg7_init(int a, int b, int c, int d,int e, int f, int g){
int pin[7]={a,b,c,d,e,f,g};
RCC->APB2ENR |=RCC_APB2ENR_IOPAEN;
    for (int i=0;i<7;i++){
        if (pin[i]<8){
            GPIOA->CRL &=~ (0Xf<<(pin[i]*4));    
            GPIOA->CRL |= (0X1<<(pin[i]*4));    
        }else{
            GPIOA->CRH &=~ (0Xf<<((pin[i]%8)*4));    
            GPIOA->CRH |= (0X1<<(pin[i]*4)); 
        }        
    }   
}
void seg7(int a, int b, int c, int d,int e, int f, int g, char num){
int pin[7]={a,b,c,d,e,f,g};
    switch (num){
    case '0':
            for (int i=0;i<7;i++){
                if(est[0][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
            
    case '1':
            for (int i=0;i<7;i++){
                if(est[1][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
            
    case '2':
            for (int i=0;i<7;i++){
                if(est[2][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case '3':
            for (int i=0;i<7;i++){
                if(est[3][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case '4':
            for (int i=0;i<7;i++){
                if(est[4][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case '5':
            for (int i=0;i<7;i++){
                if(est[5][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
            
    case '6':
            for (int i=0;i<7;i++){
                if(est[6][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
        
    case '7':
            for (int i=0;i<7;i++){
                if(est[7][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case '8':
            for (int i=0;i<7;i++){
                if(est[8][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case '9':
            for (int i=0;i<7;i++){
                if(est[9][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case 'a':
            for (int i=0;i<7;i++){
                if(est[10][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case 'b':
            for (int i=0;i<7;i++){
                if(est[11][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case 'c':
            for (int i=0;i<7;i++){
                if(est[12][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    case 'c':
            for (int i=0;i<7;i++){
                if(est[13][i])
                GPIOA->BSRR |= (1<<pin[i]);
            }else{
                GPIOA->BSRR |= (1<<pin[i]+16);    
            }
            break;
    default:       //si el valor no coincide con el valor de los anteriores case
            break;
        }
    }

        
            