#include<stdio.h>
int main(){
    int x,y,r;
    char op;
    printf("X=");
    scanf("%d",&x);
    printf("Y=");
    scanf("%d",&y);
    do
    {
        printf("donner l'operateur:");
        scanf(" %c",&op);
    } while (op!='+' && op!='-' && op!='*');
    
    switch (op)
    {
    case  '+':
        r=x+y;
        printf("le resultat: %d",r);
        break;
    case  '-':
        r=x-y;
        printf("le resultat: %d",r);
        break;
    case  '*':
        r=x*y;
        printf("le resultat: %d",r);
        break;
    default:
        printf("Operateur invalide.\n");
        break;
    
    }
    return 0;
}