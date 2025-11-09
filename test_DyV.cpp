#include "DyV.h"


int main(){
    //EJEMPLO QUE EL NÚMERO QUE BUSQUEMOS SE ENCUENTRE EN EL VECTOR
    //Establezco vector
	std::vector<int> datos = {1, 3, 5, 7, 9, 12, 15};
	//VALOR QUE BUSCAMOS
    int valor = 1;
    //INICIO
	int ini = 0;
    //FINAL
	int fin = datos.size() - 1;
	//BUSQUEDA
    int resultado;
    resultado=busquedabinaria(datos, ini, fin, valor);
    if (resultado !=(-1)) {
		std::cout << "Valor " << valor << " encontrado en el vector.\n";
	} else {
		std::cout << "Valor " << valor << " no encontrado.\n";
	}
	
    //EJEMPLO QUE EL NÚMERO NO ESTE EN EL VECTOR
    std::vector<int>datos2={1,3,5,7,8,12,15};
    int valor2=4;

    int fin2=datos2.size()-1;
    int resultado2;
    resultado2=busquedabinaria(datos2,ini,fin2,valor2);
    if(resultado2 !=(-1)){
        std::cout<<"El valor: "<<valor2 <<" Se ha encontrado en el vecotr\n";
    }
    else{
        std::cout<<"El valor: "<<valor2 <<" No se ha enocntrado en el vector\n";
    }
    
    //EJEMPLO QUICKSHORT
        //CREA EL VECTOR
    std::vector<int>lista = {10, 7, 8, 9, 1, 5};
        //OBTENGO EL FIN, ini=0;
    int n =lista.size();

    //EMPEZAR A CONTAR EL TIEMPO QUE TARDA EN ORDENAR Y IMPRIMIR QUICKSORT
    auto empezar_contar = std::chrono::system_clock::now();
    //QUICKSORT
    quicksort(lista, ini, n - 1);
    //IMPRIME EL VECTOR
    for (auto i :  lista) {
        std::cout << i << " ";
    }
    std::cout<<"\nVector ya esta ordenado\n";
    //DETENGO EL TEMPORIZADOR
    auto cuenta_terminada = std::chrono::system_clock::now();
    //OBTENGO EL TIEMPO 
    std::chrono::duration<float,std::milli>duracion=cuenta_terminada-empezar_contar;
    //IMPRIMO
    std::cout<<"Tiempo del quicksort: "<<duracion.count()<<"s\n";
    
    
    
    return 0;
}



