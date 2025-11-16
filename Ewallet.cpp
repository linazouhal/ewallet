#include "Ewallet.h"
#include "Moyenpaiement.h"
int ewallet::Ewallet::count = 0;
namespace ewallet {
	
	Ewallet::Ewallet(int c):capacite(c)
	{
		
		this->count = count;
		this->moyenp = new Moyenpaiement[this->capacite];
		
		}
	void Ewallet::ajouter(Moyenpaiement mp)
	{
		if (this->count < this->capacite) {
			this->moyenp[this->count] = mp;
			count++;
		}
		else cout << "erreur" << endl;
	}
	void Ewallet::affichage() const
	{
		for (int i = 0; i < this->capacite; i++) {
			this->moyenp[i].afficher();
	}
	}
	void Ewallet::paiementglobal(double m)
	{
		for (int i = 0; i < this->capacite; i++) {
			this->moyenp[i].paiement(m);
	}
	}
	void Ewallet::paiementindiv(int i, double m)
	{
		this->moyenp[i].paiement(m);
	}
	Ewallet::~Ewallet()
	{
		delete[] this->moyenp;
	}
	}

	

