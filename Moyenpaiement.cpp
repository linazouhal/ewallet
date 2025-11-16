#include "Moyenpaiement.h"
namespace ewallet {
	Moyenpaiement::Moyenpaiement(string t) :titulaire(t)
	{
	}

	void Moyenpaiement::afficher() const
	{
		cout << "le titulaire:" << this->titulaire << endl;
	}

	void Moyenpaiement::paiement(double)
	{
	}

	Moyenpaiement::~Moyenpaiement()
	{
		cout << "call for moyen paiement destructor" << endl;
	}
}