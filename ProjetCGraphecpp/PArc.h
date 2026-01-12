#pragma once 
#include <iostream>
using namespace std;
/*************************************************************************
* CLASSE : PArc
* ************************************************************************
* ROLE : Classe permetant de créer et manipuler un Arc de Graphe.
**************************************************************************/


template <class TInfo = int> class PArc
{

	// ATTRIBUTS

	private:
		template <class TSommet, class TArc> friend class PGraphOrient;
		template <class TSommet, class TArc> friend class PGraph;
		TInfo tARCinfo;
		unsigned int uiARCsommetDep;
		unsigned int uiARCsommetArr;

	public:

		// CONSTRUCTEURS

		/*************************************************************************
		* CARC constructeur par défaut
		* ************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : La création d'un objet PArc.
		**************************************************************************/
		PArc();

		/*************************************************************************
		* CARC constructeur de confort
		* ************************************************************************
		* Entrée : Deux entiers naturels : uiSommetDep, uiSommetArr.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : La création d'un objet PArc avec un sommet de Depart et un sommet d'Arrivée.
		**************************************************************************/
		PArc(unsigned int uiSommetDep, unsigned int uiSommetArr);
		

		/*************************************************************************
		* CARC constructeur de confort
		* ************************************************************************
		* Entrée : Deux entiers naturels : uiSommetDep, uiSommetArr. Et une information de type TInfo : tInfo.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : La création d'un objet PArc avec un sommet de Depart et un sommet d'Arrivée, et une info sur cette Arc.
		**************************************************************************/
		PArc(unsigned int uiSommetDep, unsigned int uiSommetArr, TInfo tInfo);


		// METHODES
		/*************************************************************************
		* ARClireInfo
		* ************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : TInfo tInfo.
		* Entraine : tInfo est retourné.
		**************************************************************************/
		const TInfo ARClireInfo();


		/*************************************************************************
		* ARClireSommetDep
		* ************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : uiARCsommetDep : Le sommet de depart de l'arc.
		* Entraine : Rien
		**************************************************************************/
		const unsigned int ARClireSommetDep();


		/*************************************************************************
		* ARClireSommetArr
		* ************************************************************************
		* Entrée : Rien
		* Nécessite : Rien
		* Sortie : uiARCsommetArr : Le sommet d'arrivée de l'arc.
		* Entraine : Rien
		**************************************************************************/
		const unsigned int ARClireSommetArr();


		/*************************************************************************
		* ARCafficherArc
		* ************************************************************************
		* Entrée : booléen : bAfficherInfo.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : Affiche un arc, avec ou sans info.
		**************************************************************************/
		void ARCafficherArc(bool bAfficherInfo = false);


		/*************************************************************************
		* ARCmodifierInfo
		* ************************************************************************
		* Entrée : TInfo tInfo.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : tInfo est modifié.
		**************************************************************************/
		void ARCmodifierInfo(TInfo tInfo);
	
		
		
	protected:

		/*************************************************************************
		* ARCmodifierSommetDep
		* ************************************************************************
		* Entrée : Un entier naturel : uiSommet.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : Modifie le numéro du sommet de départ actuel par le sommet renseigné.
		**************************************************************************/
		void ARCmodifierSommetDep(unsigned int uiSommet);


		/*************************************************************************
		* ARCmodifierSommetArr
		* ************************************************************************
		* Entrée : Un entier naturel : uiSommet.
		* Nécessite : Rien
		* Sortie : Rien
		* Entraine : Modifie le numéro du sommet d'arrivée actuel par le sommet renseigné.
		**************************************************************************/
		void ARCmodifierSommetArr(unsigned int uiSommet);



	};



#include "PArc.th"