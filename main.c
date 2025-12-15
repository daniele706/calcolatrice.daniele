#include<stdio>
#include"calcolatrice.h"

int main(){
    int op1,op2,ris;
    char scelta;

    int i = 0; //variabile di ciclo(conta i passi del ciclo)

    while(i<10){
        printf("+) somma\n");
        printf("-) differenza\n");
        printf("*) moltiplicazione\n");
        printf("!) esci\n");

        scanf("%c",&scelta);
        if(scelta== '!')return=0;

        printf("inserisci primo operando\n");
        scanf("%d",&op1);
         printf("inserisci secondo operando\n");
        scanf("%d",&op2);

        switch(scelta){
            case '+':
                    ris=somma(op1,op2);
                    break;
            case '-':
                    ris=differenza(op1,op2);
                    break;
            case '*':
                    ris=moltiplicazione(op1,op2);
                    break;    

        f}
    printf("%d %c %d = &d\n", op1,scelta,op2,ris);
    i= i+1;
}
    return 0;
}