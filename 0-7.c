#include <stdio.h>
#include <stdlib.h> //para atoi
#include <string.h>
#include <math.h>
#include <time.h> //para srand

int main(int argc, char *argv[]){
	int nFil= atoi(argv[1]); //primero las lineas porque
	//podria haberlo puesto asi nFil=0; (escalar)
	//pero hacerlo de esta manera es para pasarle directamente los argumentos
	//atoi es para transformar una cadena de caracteres en un numero
	//a ver se pone asi de raro porque se pone atoi la funcion argv para lo que el user pasa por parametro
	//el 1 porque nFil es el primer argumento luego nCol es el segundo argumento y asi sucesivamente
	//y esta cosa atoi lo que hace es que el user escriba su argumento por ejemplo 123
	//y que luego nFilas se queda con 123
	int nCol= atoi(argv[2]);
	int numDivisiones= atoi(argv[3]);
	unsigned short int suma=0;
	unsigned short int **matriz; //unsigned shor int lo pide el anunciado
	//como es matriz ES PUNTERO DOBLE SI O SI

//el enunciado dice que el numero de filas nFilas y columnas nCol lo pasa el usuario por parámetro
if(nCol<1000){//pero tambien dice que lo que pase el usuario por parametro no puede pasarse de 1000
	if(nFil<1000){///pero tambien dice que lo que pase el usuario por parametro no puede pasarse de 1000
			if(nFil!=nCol){//esto es para que la matriz NO SEA CUADRADA
				if(numDivisiones<=5 && numDivisiones>=2){//el enunciado dice por parametro se pasa un tercer parametro 
													//que lo pasa el user en numDivisiones y tiene que estar entre 2 y 5
					if(nFil%numDivisiones==0){//el enunciado dice que el programa compruebe
											//que las filas sean divisibles entre numDivisiones o sea que el resto de 0
						srand(time(NULL)); //para los numeroa aleatorios el NULL en mayusculas
						matriz=(unsigned short int**) malloc(nFil*sizeof(unsigned short int*)); //memoria
						//unsigned shor int lo dice el enunciado 
						//la primera reserva la multiplico SIEMPRE por las filas PRIMERO
						for(int i=0; i<nFil; i++){ //ahora hacerlo columna a columna
							matriz[i]=(unsigned short int*) malloc(nCol*sizeof(unsigned short int));//reservar fila a fila
							//y la segunda reserva SIEMPRE es para las columnas
							for(int j=0; j<nCol; j++){ //para ponerle valores a las columnas
								//int variable // i j k = 0 //hasta donde tiene que llegar //i j k ++
								matriz[i][j]=(unsigned short int)(rand()%10000); //esto es para hacer numeros aleatorios
								//matriz[i][j] expresion para acceder a un elemento de la matriz (coordenada)
								//unsigned shor int como maximo puede tener 65.000 pues yo pongo un valor menor a 65k
								//entonces como en el enunciado dice que hay que dividir entre dos veces y 5 veces
								//si yo divido por las maximas veces que son 5 entonces 65k/5= 13000 pues por eso pongo 10000 valores aleatorios
							}
						}
						//hay dos formas de dividir: el de bloque y el ciclico voy a hacer el de bloque porque meparece mas facil
						int resultado= nFil/numDivisiones; //enunciado: la barra es division de filas entre numero de divisiones y lo meto en resultado
						//PONER SU INT A LA VARIABLE resultado
						int desplazamientos=0;//para moverme en el for de abajo
						//lo pongo a 0 porque al principio esta a 0
						for(int i=0; i<numDivisiones; i++){//tengo q hacer un for porque si divido van a salir varios resultados
															//para navegar en los resultados
							//int variable // i j k = 0 //hasta donde tiene que llegar //i j k ++
							unsigned short int maximo=0; 
							for(int j=desplazamientos; j<(desplazamientos+resultado); j++){
								//int variable // i j k = 0 //hasta donde tiene que llegar //i j k ++
								//desplazamientos + resultado es para
								for(int k=0; k<nCol; k++){//para navegar en las columnas para guardar el numero más grande 
									//int variable // i j k = 0 //hasta donde tiene que llegar //i j k ++
									if(matriz[j][k]>maximo){ //para guardar el numero mas gande de los maximos
										maximo=matriz[j][k];
									}
								}
							}
							printf("Maximo bucle: %u \n", maximo); // %U para unsigneds
							desplazamientos += resultado;
							suma += maximo;
						}
						printf("La suma es: %u", suma);
					
					}
					return 0; //para abortar en el segundo parrafo!!!!! 
					//tiene que estar fuera del if de ese parrafo!!!!!
				}
			}
		}
	}
return 0;
}