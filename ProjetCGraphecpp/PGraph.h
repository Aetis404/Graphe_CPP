#pragma once
#include "PGraphOrient.h"

/*************************************************************************
* PATRON DE CLASSE : PGraphe
* ************************************************************************
* ROLE : Patron de classe permetant de créer et manipuler un graphe non orienté.

**************************************************************************/

template <class TSommet, class TArc> class PGraph : public PGraphOrient < TSommet,  TArc> {
public:

	// CONSTRUCTEURS ET DESTRUCTEUR


	/*************************************************************************
	* PGraph constructeur par défaut
	**************************************************************************
	* Entrée : Rien
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : La création d'un objet PGraph.
	**************************************************************************/
	PGraph();


	/*************************************************************************
	* PGraph constructeur de recopie
	**************************************************************************
	* Entrée : La référence d'un objet PGraph : graphe.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : (La recopie d'un objet PGraph)
	*			  ou (Exception : Erreur lors de la copie du graphe)
	**************************************************************************/
	PGraph(const PGraph& graphe);


	/*************************************************************************
	* ~PGraph destructeur
	**************************************************************************
	* Entrée : Rien
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : La destruction de l'objet PGraph.
	**************************************************************************/
	~PGraph();


	/*************************************************************************
	* GORajouterArc
	**************************************************************************
	* Entrée : Deux entiers naturels : uiSommetDep et uiSommetArr.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : (L'ajout d'un arc à la liste des arcs)
	*			 ou (Exception invalid_argument : Le sommet de départ n'existe pas)
	*			 ou (Exception invalid_argument : Le sommet d'arrivée n'existe pas)
	* 			 ou (Exception invalid_argument : Un arc entre ces sommets existe déjà)
	* 			 ou (Exception invalid_argument : Un arc ne peut pas exister entre lui-même et lui-même)
	**************************************************************************/
	void GORajouterArc(unsigned int uiSommetDep, unsigned int uiSommetArr);


	/*************************************************************************
	* GORmodifierArc
	**************************************************************************
	* Entrée : Quatre entiers naturels : uiSommetDep, uiSommetArr, uiSommetDepDeux, uiSommetArrDeux
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : (La modification des numéros des sommets de départ et d'arrivée de l'arc)
	* 			 ou (Exception invalid_argument : L'arc initial n'existe pas)
	*  			 ou (Exception invalid_argument : Le nouvel arc existe déjà)
	*  			 ou (Exception invalid_argument : Un arc ne peut pas exister entre lui-même et lui-même)
	**************************************************************************/
	void GORmodifierArc(unsigned int uiSommetDep, unsigned int uiSommetArr, unsigned int uiSommetDepDeux, unsigned int uiSommetArrDeux);


	/*************************************************************************
	* GORsupprimerArc
	**************************************************************************
	* Entrée : Deux entiers naturels : uiSommetDep et uiSommetArr.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : (La suppression d'un arc de la liste des arcs)
	*  			 ou (Exception invalid_argument : L'arc n'existe pas)
	**************************************************************************/
	void GORsupprimerArc(unsigned int uiSommetDep, unsigned int uiSommetArr);


	/*************************************************************************
	* GORajouterArc
	**************************************************************************
	* Entrée : Un pointeur vers un objet TArc : pARCarc.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : (L'ajout d'un arc à la liste des arcs)
	*			 ou (Exception invalid_argument : Le sommet de départ n'existe pas)
	*			 ou (Exception invalid_argument : Le sommet d'arrivée n'existe pas)
	* 			 ou (Exception invalid_argument : Un arc entre ces sommets existe déjà)
	* 			 ou (Exception invalid_argument : Un arc ne peut pas exister entre lui-même et lui-même)
	**************************************************************************/
	void GORajouterArc(TArc* pARCarc);


	/*************************************************************************
	* GORmodifierArc
	**************************************************************************
	* Entrée : Un pointeur vers un objet TArc : pARCarc, deux pointeurs vers des objets TSommet : pSOMsommetDep et pSOMsommetArr.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : (La modification des numéros des sommets de départ et d'arrivée de l'arc)
	* 			 ou (Exception invalid_argument : L'arc initial n'existe pas)
	*  			 ou (Exception invalid_argument : Le nouvel arc existe déjà)
	*  			 ou (Exception invalid_argument : Un arc ne peut pas exister entre lui-même et lui-même)
	**************************************************************************/
	void GORmodifierArc(TArc* pARCarc, TSommet* pSOMsommetDep, TSommet* pSOMsommetArr);


	/*************************************************************************
	* GORsupprimerArc
	**************************************************************************
	* Entrée : Un pointeur vers un objet TArc : pARCarc.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : (La suppression d'un arc de la liste des arcs)
	*  			 ou (Exception invalid_argument : L'arc n'existe pas)
	**************************************************************************/
	void GORsupprimerArc(TArc* pARCarc);
};

#include "PGraph.th";

