#include<stdio.h>
#include<stdbool.h>
#include<limits.h>

//Nombre de sommets dans le graphe 
#define V 5

//Fonction pour trouver le sommet minimal parmis l'ensemble des sommets qui ne se 
// trouvent pas encore dans l'arbre couvrant minimal
int minKey(int key[], bool mstSte[])
{
	//Initialisation de la valeur minimale
	int min=INT_MAX, min_index;
	for(int v=0; v<V; v++){
		if(mstSte[v]==false && key[V]<min){
			min=key[v], min_index=v;
			return min_index;
		}
	}
}

//Une fonction pour afficher l'arbre construit stocké dans le tableau parent[]
int printMST(int parent[], int graph[V][V]){
	printf("Edge \tWeight\n");
	for(int i=1;i<V;i++){
		printf("%d %d \t%d \n", parent[i], i, graph[parent[i]][i]);
	}
}

//Fonction pour construire et afficher l'arbre couvrant minimal pour un graphe
//représenté par adjacence
void primMST(int graph[V][V]){
	
	int parent[V];
	int cle[V];
	bool mstSte[V];
	int u;
	for(int i=0;i<V;i++){
		cle[i]=INT_MAX;
		mstSte[i]=false;
	}
	cle[0]=0;
	parent[0]=-1;
	for(int count=0; count<V-1; count++){
		u=minKey(cle, mstSte);
		mstSte[u]=true;
	}
	for(int v=0; v<V; v++){
		if(graph[u][v] && mstSte[v]==false && graph[u][v]<cle[V]){
			parent[v]=u, cle[v]=graph[u][v];
		}
	}
	//Afficher l'arbre couvrant minimal construit
	printMST(parent, graph);
}

//Fonction principale
main(){
	int graph[V][V]={{0,2,0,6,0},{2,0,3,8,5}, {0,3,0,0,7}, {6,8,0,0,9}, {0,5,7,9,0}};
	
	//Afficher l'arbre minimal construit
	primMST(graph);
	return 0;
}