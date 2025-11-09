#include<iostream>
#include<vector>
#include <algorithm>
#include<chrono>

int busquedabinaria(std::vector<int>a, int ini, int fin, int valor){
	if(ini>fin){
		// No encontrado
		return -1;
	}
	int medio=(ini+fin)/2;
	if(a[medio]==valor){
		return medio; // Devuelve la posición
	}
	else if(a[medio]>valor){
		return busquedabinaria(a,ini, medio - 1,valor); 
	}
	else{
		return busquedabinaria(a, medio + 1, fin, valor);
	}
}



int partition(std::vector<int>&v,int ini, int fin){
    int pivote=v[fin];
    int i=(ini-1);
    for(int j=ini; j<=(fin-1); j++){
        if(v[j]<=pivote){
            i++;
            std::swap(v[i], v[j]);
        }
    }
    std::swap(v[i+1], v[fin]);
    return(i+1);

}



void quicksort(std::vector<int>&v, int ini, int fin){
    if(ini<fin){
        int p;
        p=partition(v, ini, fin);
        quicksort(v, ini, p-1);
        quicksort(v, p+1, fin);
    }
}

