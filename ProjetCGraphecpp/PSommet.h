#pragma once
#pragma once
#include <iostream>
#include <vector>
using namespace std;

/*************************************************************************
* CLASSE : PSommet
* ************************************************************************
* ROLE : Classe permetant de créer et manipuler un Sommet d'un graphe.

**************************************************************************/
template <class TArc, class TInfo =  int> class PSommet {

	// ATTRIBUTS

private:

	template <class TSommet, class TArc> friend class PGraphOrient;
	TInfo tSOMinfo;
	unsigned int uiSOMnum;
	vector<TArc*> vpSOMlisteArcsDep;
	vector<TArc*> vpSOMlisteArcsArr;

public:

	// CONSTRUCTEURS

	/*************************************************************************
	* PSommet constructeur par défaut
	* ************************************************************************
	* Entrée : Rien
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : La création d'un objet PSommet.
	**************************************************************************/
	PSommet();


	/*************************************************************************
	* PSommet constructeur de recopie
	* ************************************************************************
	* Entrée : L'adresse d'un objet PSommet : SOMparam.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : La recopie d'un objet PSommet.
	**************************************************************************/
	PSommet(const PSommet& SOMparam);


	/*************************************************************************
	* PSommet constructeur de confort
	* ************************************************************************
	* Entrée : Un entier naturel : uiNumSommet.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : La création d'un objet PSommet.
	**************************************************************************/
	PSommet(unsigned int uiNumSommet);


	/*************************************************************************
	* PSommet constructeur de confort
	* ************************************************************************
	* Entrée : Un entier naturel : uiNumSommet. Une information de type TInfo nommé tInfo.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : La création d'un objet PSommet, avec une information.
	**************************************************************************/
	PSommet(unsigned int uiNumSommet, TInfo tInfo);


	// METHODES

	/*************************************************************************
	* SOSlireInfo
	**************************************************************************
	* Entrée : Rien
	* Nécessite : Rien
	* Sortie : L'information stockée dans le sommet : tSOMinfo.
	* Entraine : La lecture de l'information stockée dans le sommet.
	**************************************************************************/
	const TInfo SOMlireInfo();

	/*************************************************************************
	* SOMgetListeArcsDep
	* ************************************************************************
	* Entrée : Rien
	* Nécessite : Rien
	* Sortie : Le vecteur des arcs de départ.
	* Entraine : Retourne la liste des arcs de départ.
	**************************************************************************/
	vector<TArc*> SOMgetListeArcsDep();

	/*************************************************************************
	* SOMmodifierInfo
	**************************************************************************
	* Entrée : L'information à stocker dans le sommet : tInfo.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : La modification de l'information stockée dans le sommet.
	**************************************************************************/
	void SOMmodifierInfo(TInfo tInfo);


	/*************************************************************************
	* SOMgetListeArcsArr
	* ************************************************************************
	* Entrée : Rien
	* Nécessite : Rien
	* Sortie : Le vecteur des arcs d'arrivé.
	* Entraine : Retourne la liste des arcs d'arrivée.
	**************************************************************************/
	vector<TArc*> SOMgetListeArcsArr();


	/*************************************************************************
	* SOMestDansListeArcsDep
	* ************************************************************************
	* Entrée : Un entier naturel : uiNumSommet.
	* Nécessite : Rien
	* Sortie : Un booléen : vrai si le numéro de sommet est dans la liste des arc de départ, faux sinon.
	* Entraine : Retourne un booléen indiquant si le numéro de sommet est dans la liste des arcs de départ.
	**************************************************************************/
	bool SOMestDansListeArcsDep(unsigned int uiNumSommet);


	/*************************************************************************
	* SOMestDansListeArcsArr
	* ************************************************************************
	* Entrée : Un entier naturel : uiNumSommet.
	* Nécessite : Rien
	* Sortie : Un booléen : vrai si le numéro de sommet est dans la liste des arc d'arrivée, faux sinon.
	* Entraine : Retourne un booléen indiquant si le numéro de sommet est dans la liste des arcs d'arrivée.
	**************************************************************************/
	bool SOMestDansListeArcsArr(unsigned int uiNumSommet);


	/*************************************************************************
	* SOMlireNumSommet
	* ************************************************************************
	* Entrée : Rien
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : Retourne le numéro du sommet.
	**************************************************************************/
	const unsigned int SOMlireNumSommet();


	/*************************************************************************
	* SOMafficherSommet
	* ************************************************************************
	* Entrée : booléen : bAfficherInfo.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : Affiche le numéro du sommet, avec un sans info.
	**************************************************************************/
	void SOMafficherSommet(bool bAfficherInfo = false);

protected:

	/*************************************************************************
	* SOMmodifierNumSommet
	* ************************************************************************
	* Entrée : Un entier naturel : uiNumSommet.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : Le numéro du sommet est modifié.
	**************************************************************************/
	void SOMmodifierNumSommet(unsigned int uiNumSommet);


	/*************************************************************************
	* SOMajouterArcDep
	* ************************************************************************
	* Entrée : Un pointeur vers un objet TArc : pARCarc.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : Un arc est ajouté à la liste des arcs de départ.
	**************************************************************************/
	void SOMajouterArcDep(TArc* pARCarc);


	/*************************************************************************
	* SOMsupprimerArcDep
	* ************************************************************************
	* Entrée : Un pointeur vers un objet TArc : pARCarc.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : L'arc est supprimé de la liste des arcs d'arrivée.
	**************************************************************************/
	void SOMsupprimerArcDep(TArc* pARCarc);


	/*************************************************************************
	* SOMajouterArcArr
	* ************************************************************************
	* Entrée : Un pointeur vers un objet TArc : pARCarc.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : Un arc est ajouté à la liste des arcs d'arrivée.
	**************************************************************************/
	void SOMajouterArcArr(TArc* pARCarc);


	/*************************************************************************
	* SOMsupprimerArcArr
	* ************************************************************************
	* Entrée : Un pointeur vers un objet TArc : pARCarc.
	* Nécessite : Rien
	* Sortie : Rien
	* Entraine : L'arc est supprimé de la liste des arcs d'arrivée.
	**************************************************************************/
	void SOMsupprimerArcArr(TArc* pARCarc);




};

#include "PSommet.th"