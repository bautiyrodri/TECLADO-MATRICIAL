#include "stm32f103xb.h"
#include "tecmatricial.h"
#include "seg7.h"
#include "delay.h"
#include "string.h"

int led_r = 10;
int led_v = 11;

char correcta[4]={'1','2','3','4'};
char ingresado[4];

int main(void){
    delay_init();
    teclado_init(15,14,13,12,8,7,6,5);
    seg7_init(0,1,2,3,4,5,6);
    

    RCC -> APB2ENR |= RCC_APB2ENR_IOPAEN;
    
    GPIOA -> CRH &=~(0xF<<((led_r%8)*4)); 
    GPIOA -> CRH |= (0x1<<((led_r%8)*4));
    
    GPIOA -> CRH &=~(0xF<<((led_v%8)*4)); 
    GPIOA -> CRH |= (0x1<<((led_v%8)*4));
    
    
    teclado_init (0, 1, 2, 3, 4, 5, 6, 7);
    d7s_init(11, 10, 5, 6, 7, 8, 9);
while(1){
char teclas =  teclado(0, 1, 2, 3, 4, 5, 6, 7);
        
        for(int i = 0; i<=4; i++){
            
            while(teclas=='x') {
                d7s(11, 10, 5, 6, 7, 8, 9, teclas);
                ingresado [i] = teclas;
                teclas =  teclado(0, 1, 2, 3, 4, 5, 6, 7);
        }
    }
    if (strcmp(ingresado, correcta) == 0) {

            GPIOA -> BSRR |= (1 << led_v);
            GPIOA -> BSRR |= (1 << (led_r + 16));
            memset(ingresado, 0, sizeof(ingresado));

            char teclas =  teclado(0, 1, 2, 3, 4, 5, 6, 7);
         if(teclas!='x') d7s(11, 10, 5, 6, 7, 8, 9, teclas);

         if(teclas == '#'){

            for(int i = 0; i<=4; i++){
        
        char teclas =  teclado(0, 1, 2, 3, 4, 5, 6, 7);
         if(teclas!='x') d7s(11, 10, 5, 6, 7, 8, 9, teclas);

        correcta [i] = teclas;
    
            }
        }
            
    }else{

            GPIOA -> BSRR |= (1 << (led_v + 16));
            GPIOA -> BSRR |= (1 << led_r);
            memset(ingresado, 0, sizeof(ingresado));
        }
    }
}