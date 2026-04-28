#include <iostream>
using namespace std;

struct Lista
{
    int dado;
	Lista *prox;	
};

Lista* init()
{
	return NULL;
}

int isEmpty(Lista* lista)
{
	return (lista == NULL);
}

Lista* insert(Lista* lista, int dado)
{
	Lista* novo = new Lista();
	novo->dado = dado;
	novo->prox = lista;
	return novo;
}

void print(Lista* lista)
{
	Lista* aux;
	aux = lista;
	cout << "-----------" << endl;
	while(aux != NULL)
	{
		cout << aux->dado << endl;
		aux = aux->prox;
	}
	cout << "-----------" << endl;
}

Lista* find(Lista* lista, int dado)
{
	Lista* aux;
	aux = lista;
    while(aux != NULL && aux->dado != dado)
	{
		aux = aux->prox;
	}	
	return aux;
}

Lista* remove(Lista* lista, int dado)
{
	Lista* ant = NULL;
    Lista* aux;
	aux = lista;
    while(aux != NULL && aux->dado != dado)
	{
		ant = aux;
		aux = aux->prox;
	}	
	if (aux == NULL)
	{
		return lista;
	}	
	if (ant == NULL) // era o primeiro
	{
		lista = aux->prox;
	}
	else // estava no meio
	{
		ant->prox = aux->prox;
	}
	free(aux);
	return lista;
}

void freeLista(Lista* lista)
{
    Lista* aux;
	aux = lista;
	while(aux != NULL)
	{
		Lista* ant = aux->prox;
		free(aux);
		aux = ant;
	}	
}

int main(int argc, char** argv)
{
	Lista *minhaLista;
	minhaLista = init();
	cout << "Lista vazia: " 
	     << (isEmpty(minhaLista)?"SIM":"NAO")
	     << endl;

 	minhaLista = insert(minhaLista, 5);
 	print(minhaLista);
 	
 	cout << "Lista vazia: " 
	     << (isEmpty(minhaLista)?"SIM":"NAO")
	     << endl;
 	
 	minhaLista = insert(minhaLista, 7);
    print(minhaLista);
	 
 	minhaLista = insert(minhaLista, 10);
 	print(minhaLista);
 	
 	cout << "Dado pesquisado: " 
 	     << find(minhaLista, 7)->dado << endl;
 	     
    print(minhaLista);
    
    Lista* procurado = find(minhaLista, 9);
	
	if (procurado == NULL)
	{
		cout << "Nao encontrou" << endl;
	} 
	else
	{
        cout << "Dado pesquisado: " 
 	         << procurado->dado << endl;
	}
	     
    minhaLista  = remove(minhaLista,5);
    print(minhaLista);

	freeLista(minhaLista);
	
	return 0;
}