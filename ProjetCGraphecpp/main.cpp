#include "PGraphOrient.h"
#include "PGraph.h"
using namespace std;
int main(int argc, char* argv[]) {
    

    
    vector<PArc<>*> arcs;
    vector< PSommet<PArc<>>*> sommets;

    // Création des sommets
    sommets.push_back(new PSommet<PArc<>>(15)); // Sommet O (15)
    sommets.push_back(new PSommet<PArc<>>(1));  // Sommet A (1)
    sommets.push_back(new PSommet<PArc<>>(2));  // Sommet B (2)
    sommets.push_back(new PSommet<PArc<>>(3));  // Sommet C (3)
    sommets.push_back(new PSommet<PArc<>>(4));  // Sommet D (4)
    sommets.push_back(new PSommet<PArc<>>(5));  // Sommet E (5)

    // Arcs depuis O (15)
    arcs.push_back(new PArc<>(15, 1, 4));
    arcs.push_back(new PArc<>(15, 2, 1));
    arcs.push_back(new PArc<>(15, 3, 3));
    arcs.push_back(new PArc<>(15, 4, 6));
    arcs.push_back(new PArc<>(15, 5, 9));

    // Arcs depuis A (1)
    arcs.push_back(new PArc<>(1, 15, 8));
    arcs.push_back(new PArc<>(1, 2, 5));
    arcs.push_back(new PArc<>(1, 3, 7));
    arcs.push_back(new PArc<>(1, 4, 3));
    arcs.push_back(new PArc<>(1, 5, 1));

    // Arcs depuis B (2)
    arcs.push_back(new PArc<>(2, 15, 7));
    arcs.push_back(new PArc<>(2, 1, 6));
    arcs.push_back(new PArc<>(2, 3, 2));
    arcs.push_back(new PArc<>(2, 4, 4));
    arcs.push_back(new PArc<>(2, 5, 4));

    // Arcs depuis C (3)
    arcs.push_back(new PArc<>(3, 15, 6));
    arcs.push_back(new PArc<>(3, 1, 2));
    arcs.push_back(new PArc<>(3, 2, 1));
    arcs.push_back(new PArc<>(3, 4, 6));
    arcs.push_back(new PArc<>(3, 5, 3));

    // Arcs depuis D (4)
    arcs.push_back(new PArc<>(4, 15, 9));
    arcs.push_back(new PArc<>(4, 1, 8));
    arcs.push_back(new PArc<>(4, 2, 2));
    arcs.push_back(new PArc<>(4, 3, 5));
    arcs.push_back(new PArc<>(4, 5, 4));

    // Arcs depuis E (5)
    arcs.push_back(new PArc<>(5, 15, 4));
    arcs.push_back(new PArc<>(5, 1, 1));
    arcs.push_back(new PArc<>(5, 2, 3));
    arcs.push_back(new PArc<>(5, 3, 3));
    arcs.push_back(new PArc<>(5, 4, 5));



    PGraphOrient<PSommet<PArc<>>, PArc<>>grapheHam(sommets, arcs);
    vector <PSommet<PArc<>>*> vpCycleHamilton = grapheHam.GORcycleHamilton(15);

    unsigned int uiCout =grapheHam.GORcalculerCoutCycle(vpCycleHamilton);

    
    for (unsigned int uiIndex = 0; uiIndex < vpCycleHamilton.size(); uiIndex++) {
        cout << vpCycleHamilton[uiIndex]->SOMlireNumSommet()<<"--";
    }
    cout << "Cout = " << uiCout<< endl;
    return 0;
}
