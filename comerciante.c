#include <stdio.h>
//Un pequeño comerciante necesita un programa en C para gestionar la venta de un único producto en su tienda. El programa debe permitirle:
//Registrar los datos del producto: ID, nombre, cantidad en stock y precio unitario.
//Vender unidades del producto: El usuario debe ingresar cuántas unidades desea vender y el programa debe verificar si hay suficiente stock antes de realizar la venta.
//Reabastecer el producto: Permitir al usuario agregar más unidades al stock.
//Consultar información actualizada del producto.
//Calcular y mostrar las ganancias obtenidas hasta el momento a partir de las ventas realizadas.
//Salir del programa.


int main (int argc, char *argv[]) {
    char nombre;
    int id, cantidad_stock, precio_unitario, unidades_vendidas, reabastecer, opcion;
    printf("Que desea hacer?: ");
    printf("\n1. Registrar producto\n2. Vender unidades\n3. Reabastecer producto\n4. Consultar informacion del producto\n5. Mostrar ganancias\n6. Salir\n");
    scanf("%d",&opcion);
    switch (opcion)
    {
    case 1:
       printf("Ingrese el Nombre del producto: ");
        scanf("%s",nombre);
        printf("Ingrese el ID del producto: ");
        scanf("%d",&id);
        printf("Ingrese la cantidad en stock: ");
        scanf("%d",&cantidad_stock);
        printf("Ingrese el precio unitario: ");
        scanf("%d",&precio_unitario);
        break;
    case 2:
        printf("Ingrese cuantas unidades desea vender: ");
        scanf("%d",&unidades_vendidas);
        if(unidades_vendidas > cantidad_stock){
            printf("No hay suficiente stock para realizar la venta\n");
        }else{
            cantidad_stock -= unidades_vendidas;
            printf("Venta realizada con exito\n");
        }
    
        break;
    case 3:
        printf("Ingrese cuantas unidades desea reabastecer: ");
        scanf("%d",&reabastecer);
        cantidad_stock += reabastecer;
        printf("Reabastecimiento realizado con exito\n");
        break;
    case 4:
        printf("Nombre del producto: %s\n",nombre);
        printf("ID del producto: %d\n",id);
        printf("Cantidad en stock: %d\n",cantidad_stock);
        printf("Precio unitario: %d\n",precio_unitario);
        break;

    case 5:
        printf("Ganancias obtenidas: %d\n",unidades_vendidas * precio_unitario);
        break;
    case 6:
        printf("Salio\n");
        break;
    default:
        break;
    }
   

    return 0;
}