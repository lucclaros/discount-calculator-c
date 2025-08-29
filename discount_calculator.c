#include <stdio.h>
#include <math.h>
#include <stdlib.h>



int main(){



    double total, porcentaje_a_descontar, totalfinal;

    printf("\n\n\tIngrese en pesos el total de la factura : ");
    scanf("%lf", &total);

    printf("\n\n\tIngrese el porcentaje a descontar : ");
    scanf("%lf", &porcentaje_a_descontar);

    porcentaje_a_descontar = porcentaje_a_descontar / 100;
    totalfinal = total -(total * porcentaje_a_descontar);

    printf("\n\n\tLuego de aplicar el descuento, el nuevo total a pagar es : %.2lf", totalfinal);

    printf("\n\n\n");
    return 0;

}
