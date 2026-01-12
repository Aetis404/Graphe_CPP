#pragma once
#include <vector>
#include <iostream>
#include "PArc.h"
#include "PSommet.h"
#include <string>
#include <fstream> 
using namespace std;

/*************************************************************************
* CLASSE : PGrapheOrient
* ************************************************************************
* ROLE : Classe générique permetant de créer et manipuler un graphe orienté.

**************************************************************************/

template <class TSommet , class TArc> class PGraphOrient  {

	// ATTRIBUTS

	private:

		vector <TSommet*> vpGORlisteSommets;
		vector <TArc*> vpGORlisteArcs;

	public:

		// CONSTRUCTEURS ET DESTRUCTEUR

		/*************************************************************************
		* PGraphOrient constructeur par défaut
		**************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : La création d'un objet PGraphOrient
		**************************************************************************/
		PGraphOrient();


		/*************************************************************************
		* PGraphOrient constructeur de recopie
		**************************************************************************
		* Entrée : La référence d'un objet PGraphOrient : GORparam.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (La recopie d'un objet PGraphOrient)
		*			  ou (Exception : Erreur lors de la copie du graphe)
		**************************************************************************/
		PGraphOrient(const PGraphOrient& GORparam);


		/*************************************************************************
		* PGraphOrient constructeur de confort
		**************************************************************************
		* Entrée : Deux vecteurs d'entiers naturels : listSommets et listArcs.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (La création d'un objet PGraphOrient)
		*			ou (Exception invalid_argument : Erreur dans puiListArcs : chaque vecteur arc doit avoir exactement 2 éléments)
		*			ou (Une des Exceptions de GORajouterSommet si un sommet ne peut être ajouté)
		*			ou (Une des Exceptions de GORajouterArc si un arc ne peut être ajouté)
		**************************************************************************/
		PGraphOrient(vector<unsigned int> puiListSommets, vector<vector<unsigned int>> puiListArcs);


		/*************************************************************************
		* PGraphOrient constructeur de confort
		**************************************************************************
		* Entrée : Deux vecteurs de pointeurs de TSommet et TArc : listSommets et listArcs.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (La création d'un objet PGraphOrient)
		*			ou (Une des Exceptions de GORajouterSommet si un sommet ne peut être ajouté)
		*			ou (Une des Exceptions de GORajouterArc si un arc ne peut être ajouté)
		**************************************************************************/
		PGraphOrient(vector<TSommet*> pSOMlistSommets, vector<TArc*> pARClistArcs);


		/*************************************************************************
		* PGraphOrient constructeur de confort
		**************************************************************************
		* Entrée : Une chaîne de caractères représentant le chemin d'un fichier : sChemin.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (La création d'un objet PGraphOrient)
		*			ou (Exception invalid_argument : Ouverture du fichier impossible)
		* 			ou (Exception invalid_argument : Le nombre de sommets dans le fichier ne correspond pas à la liste des sommets)
		* 			ou (Exception invalid_argument : Le nombre d'arcs dans le fichier ne correspond pas à la liste des arcs)
		*			ou (Une des Exceptions de GORajouterSommet si un sommet ne peut être ajouté)
		*			ou (Une des Exceptions de GORajouterArc si un arc ne peut être ajouté)
		**************************************************************************/
		PGraphOrient(const char* sChemin);
		

		/*************************************************************************
		* ~PGraphOrient destructeur
		**************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : La destruction de l'objet PGraphOrient.
		**************************************************************************/
		~PGraphOrient();

		// METHODES

		/*************************************************************************
		* operator=
		**************************************************************************
		* Entrée : La référence d'un objet PGraphOrient : GORparam.
		* Nécessite : Rien
		* Sortie : Retourne la référence de la copie.
		* Entraine : La copie d'un graphe dans un autre graphe.
		**************************************************************************/
		PGraphOrient<TSommet, TArc>& operator=(const PGraphOrient<TSommet, TArc>& GORparam);


		/*************************************************************************
		* GORafficherGraphe
		**************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : Affiche tous les sommets et arcs du graphe dans la console.
		**************************************************************************/
		void GORafficherGraphe(bool bAfficherInfoSommet=false,bool bAfficherInfoArcs =false);


		/*************************************************************************
		* GORajouterArc
		**************************************************************************
		* Entrée : Deux entiers naturels : uiSommetDep et uiSommetArc.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (L'ajout d'un arc à la liste des arcs)
		*			 ou (Exception invalid_argument : Le sommet de départ n'existe pas)
		*			 ou (Exception invalid_argument : Le sommet d'arrivée n'existe pas)
		* 			 ou (Exception invalid_argument : Un arc entre ces sommets existe déjà)
		* 			 ou (Exception invalid_argument : Un arc ne peut pas exister entre lui-même et lui-même)
		**************************************************************************/
		virtual void GORajouterArc(unsigned int uiSommetDep,unsigned int uiSommetArr);


		/*************************************************************************
		* GORajouterSommet
		**************************************************************************
		* Entrée : Un entier naturel : uiNumSommet.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (L'ajout d'un numéro de sommet à la liste des sommets)
		* 			 ou (Exception invalid_argument : Le sommet existe déjà)
		**************************************************************************/
		void GORajouterSommet(unsigned int uiNumSommet);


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
		*			 ou (Une des Exceptions de GORexisteArcEntre si un des deux sommets n'existe pas)
		**************************************************************************/
		virtual void GORmodifierArc(unsigned int uiSommetDep, unsigned int uiSommetArr, unsigned int uiSommetDepDeux, unsigned int uiSommetArrDeux);


		/*************************************************************************
		* GORmodifierSommet
		**************************************************************************
		* Entrée : Deux entiers naturels : uiSommetInit et uiNvxSommet.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (La modification du numéro du sommet)
		* 			 ou (Exception invalid_argument : Le sommet initial n'existe pas)
		* 			 ou (Exception invalid_argument : Le nouveau sommet existe déjà)
		**************************************************************************/
		void GORmodifierSommet(unsigned int uiSommetInit, unsigned int uiNvxSommet);


		/*************************************************************************
		* GORsupprimerArc
		**************************************************************************
		* Entrée : Deux entiers naturels : uiSommetDep et uiSommetArr.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (La suppression d'un arc de la liste des arcs)
		*  			 ou (Exception invalid_argument : L'arc n'existe pas)
		*			 ou (Une des Exceptions de GORexisteArcEntre si un des deux sommets n'existe pas)
		**************************************************************************/
		virtual void GORsupprimerArc(unsigned int uiSommetDep, unsigned int uiSommetArr);


		/*************************************************************************
		* GORsupprimerSommet
		**************************************************************************
		* Entrée : Un entier naturel : uiSommet.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (La suppression d'un sommet de la liste des sommets)
		*  			 ou (Exception invalid_argument : Le sommet n'existe pas)
		**************************************************************************/
		void GORsupprimerSommet(unsigned int uiSommet);


		/*************************************************************************
		* GORsommetEstDansGraphe
		**************************************************************************
		* Entrée : Un entier naturel : uiSommet.
		* Nécessite : Rien
		* Sortie : Un booléen : vrai si le sommet est dans le graphe, faux sinon.
		* Entraine : Retourne un booléen indiquant si le sommet est dans le graphe.
		**************************************************************************/
		bool GORsommetEstDansGraphe(unsigned int uiSommet);


		/*************************************************************************
		* GORexisteArcEntre
		**************************************************************************
		* Entrée : Deux entiers naturels : uiSommetDep et uiSommetArr.
		* Nécessite : Rien
		* Sortie : Un booléen : vrai si l'arc existe entre les deux sommets, faux sinon.
		* Entraine : (Retourne un booléen indiquant si l'arc existe entre les deux sommets)
		*			 ou (Exception invalid_argument : Le sommet de départ n'existe pas)
		*			 ou (Exception invalid_argument : Le sommet d'arrivée n'existe pas)
		**************************************************************************/
		bool GORexisteArcEntre(unsigned int uiSommetDep, unsigned int uiSommetArr);


		/*************************************************************************
		* GORestSommetIsole
		**************************************************************************
		* Entrée : Un entier naturel : uiSommet.
		* Nécessite : Rien
		* Sortie : Un booléen : vrai si le sommet est isolé, faux sinon.
		* Entraine : Retourne un booléen indiquant si le sommet est isolé.
		**************************************************************************/
		bool GORestSommetIsole(unsigned int uiSommet);


		/*************************************************************************
		* GORlisterSommetsAccessible
		**************************************************************************
		* Entrée : Un entier naturel : uiSommet.
		* Nécessite : Rien
		* Sortie : Un vecteur d'entiers naturels : vSommetsAccessible.
		* Entraine : (Retourne un vecteur d'entiers naturels contenant les numéros des sommets accessibles depuis le sommet uiSommet)
		*			 ou (Exception invalid_argument : Le sommet n'existe pas)
		**************************************************************************/
		vector <TSommet*> GORlisterSommetsAccessible(unsigned int uiSommet);


		/*************************************************************************
		* GORlisterSommetsQuiOntAcces
		**************************************************************************
		* Entrée : Un entier naturel : uiSommet.
		* Nécessite : Rien
		* Sortie : Un vecteur d'entiers naturels : vSommetsAccessible.
		* Entraine : Retourne un vecteur d'entiers naturels contenant les numéros des sommets accessibles depuis le sommet uiSommet.
		* 			 ou (Exception invalid_argument : Le sommet n'existe pas)
		**************************************************************************/
		vector <TSommet*> GORlisterSommetsQuiOntAcces(unsigned int uiSommet);


		/*************************************************************************
		* GORlireArc
		**************************************************************************
		* Entrée : Deux entiers naturels : uiSommetDep et uiSommetArr.
		* Nécessite : Rien
		* Sortie : Un pointeur vers un objet TArc.SO
		* Entraine : (Retourne un pointeur vers l'arc entre les deux sommets)
		*			 ou (Exception invalid_argument : Il n'y a pas d'arc entre ces sommets)
		**************************************************************************/
		TArc* GORlireArc(unsigned int uiSommetDep, unsigned int uiSommetArr);


		/*************************************************************************
		* GORlireSommet
		**************************************************************************
		* Entrée : Un entier naturel : uiNumSommet.
		* Nécessite : Rien
		* Sortie : Un pointeur vers un objet TSommet.
		* Entraine : (Retourne un pointeur vers le sommet)
		* 			 ou (Exception invalid_argument : Le sommet n'existe pas)
		*			 ou (Une des Exceptions de GORexisteArcEntre si un des deux sommets n'existe pas)
		**************************************************************************/
		TSommet* GORlireSommet(unsigned int uiNumSommet);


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
		virtual void GORajouterArc(TArc* pARCarc);


		/*************************************************************************
		* GORajouterSommet
		**************************************************************************
		* Entrée : Un pointeur vers un objet TSommet : pSOMsommet.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : (L'ajout d'un numéro de sommet à la liste des sommets)
		* 			 ou (Exception invalid_argument : Le sommet existe déjà)
		* 			 ou (Exception invalid_argument : Le sommet ne doit pas avoir d'arcs associés)
		**************************************************************************/
		void GORajouterSommet(TSommet* pSOMsommet);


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
		virtual void GORmodifierArc(TArc* pARCarc, TSommet* pSOMsommetDep, TSommet* pSOMsommetArr);
		
		
		/*************************************************************************
		* GORmodifierSommet
		**************************************************************************
		* Entrée : Un pointeur vers un objet TSommet : pSOMsommet, un entier naturel : uiNvxSommet.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : La modification du numéro du sommet.
		**************************************************************************/
		void GORmodifierSommet(TSommet* pSOMsommet, unsigned int uiNvxSommet);
		
		
		/*************************************************************************
		* GORsupprimerArc
		**************************************************************************
		* Entrée : Un pointeur vers un objet TArc : pARCarc.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : La suppression d'un arc de la liste des arcs.
		**************************************************************************/
		virtual void GORsupprimerArc(TArc* pARCarc);
		
		
		/*************************************************************************
		* GORsupprimerSommet
		**************************************************************************
		* Entrée : Un pointeur vers un objet TSommet : pSOMsommet.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : La suppression d'un sommet de la liste des sommets.
		**************************************************************************/
		void GORsupprimerSommet(TSommet* pSOMsommet);
		
		
		/*************************************************************************
		* GORsommetEstDansGraphe
		**************************************************************************
		* Entrée : Un pointeur vers un objet TSommet : pSOMsommet.
		* Nécessite : Rien
		* Sortie : Un booléen : vrai si le sommet est dans le graphe, faux sinon.
		* Entraine : Retourne un booléen indiquant si le sommet est dans le graphe.
		**************************************************************************/
		bool GORsommetEstDansGraphe(TSommet* pSOMsommet);
		
		
		/*************************************************************************
		* GORexisteArcEntre
		**************************************************************************
		* Entrée : Deux pointeurs vers des objets TSommet : pSOMsommetDep et pSOMsommetArr.
		* Nécessite : Rien
		* Sortie : Un booléen : vrai si l'arc existe entre les deux sommets, faux sinon.
		* Entraine : (Retourne un booléen indiquant si l'arc existe entre les deux sommets)
		*			 ou (Exception invalid_argument : Le sommet de départ n'existe pas)
		*			 ou (Exception invalid_argument : Le sommet d'arrivée n'existe pas)
		**************************************************************************/
		bool GORexisteArcEntre(TSommet* pSOMsommetDep,TSommet* pSOMsommetArr);
		
		
		/*************************************************************************
		* GORestSommetIsole
		**************************************************************************
		* Entrée : Un pointeur vers un objet TSommet : pSOMsommet.
		* Nécessite : Rien
		* Sortie : Un booléen : vrai si le sommet est isolé, faux sinon.
		* Entraine : Retourne un booléen indiquant si le sommet est isolé.
		**************************************************************************/
		bool GORestSommetIsole(TSommet* pSOMsommet);
		
		
		/*************************************************************************
		* GORlisterSommetsAccessible
		**************************************************************************
		* Entrée : Un pointeur vers un objet TSommet : pSOMsommet.
		* Nécessite : Rien
		* Sortie : Un vecteur de pointeurs vers des objets TSommet : vSommetsAccessible.
		* Entraine : (Retourne un vecteur d'entiers naturels contenant les numéros des sommets accessibles depuis le sommet uiSommet)
		*			 ou (Exception invalid_argument : Le sommet n'existe pas)
		**************************************************************************/
		vector <TSommet*> GORlisterSommetsAccessible(TSommet* pSOMsommet);


		/*************************************************************************
		* GORlisterSommetsQuiOntAcces
		**************************************************************************
		* Entrée : Un pointeur vers un objet TSommet : pSOMsommet.
		* Nécessite : Rien
		* Sortie : Un vecteur de pointeurs vers des objets TSommet : vSommetsAccessible.
		* Entraine : (Retourne un vecteur de pointeurs vers des objets TSommet contenant les sommets accessibles depuis le sommet pSOMsommet.
		*			 ou (Exception invalid_argument : Le sommet n'existe pas)
		**************************************************************************/
		vector <TSommet*> GORlisterSommetsQuiOntAcces(TSommet* pSOMsommet);


		/*************************************************************************
		* GORlisterSommetsGraphe
		**************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : Un vecteur de pointeurs vers des objets TSommet : vSommetsAccessible.
		* Entraine : Retourne un vecteur de pointeurs vers des objets TSommet contenant tous les sommets du graphe.
		**************************************************************************/
		vector <TSommet*> GORlisterSommetsGraphe();


		/*************************************************************************
		* GORlisterArcsGraphe
		**************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : Un vecteur de pointeurs vers des objets TArc.
		* Entraine : Retourne un vecteur de pointeurs vers des objets TArc contenant tous les arcs du graphe.
		**************************************************************************/
		vector<TArc*> GORlisterArcsGraphe();


		/*************************************************************************
		* GORinverserGraphe
		**************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : Inverse le graphe en inversant tous les arcs.
		**************************************************************************/
		void GORinverserGraphe();


		/*************************************************************************
		* GORcycleHamilton
		**************************************************************************
		* Entrée : Un entier naturel : uiSommetOrigine.
		* Nécessite : Rien
		* Sortie : Un vecteur de pointeurs vers des objets TSommet.
		* Entraine : (Retourne un vecteur de pointeurs vers des objets TSommet représentant le cycle hamiltonien construit.)
		*			 ou (Exception invalid_argument : Graphe Non Hamiltonien tout les sommets doivent être reliées entre eux.")
		**************************************************************************/
		vector<TSommet*> GORcycleHamilton(unsigned int uiSommetOrigine);


		/*************************************************************************
		* GORcalculerCoutCycle
		**************************************************************************
		* Entrée : Un vecteur de TSommet : vpCycle.
		* Nécessite : Rien
		* Sortie : Un vecteur de pointeurs vers des objets TSommet.
		* Entraine : (Retourne un unsigned int représentant le cout d'un cycle)
		*			 ou (Exception invalid_argument : Il n'y a pas d'arc entre ces sommets.)
		**************************************************************************/
		unsigned int GORcalculerCoutCycle(vector<TSommet*> vpCycle);





};

#include "PGraphOrient.th";