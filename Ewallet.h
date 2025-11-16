#pragma once
#include "Moyenpaiement.h"
namespace ewallet {
	class Ewallet
	{
	private:
		Moyenpaiement* moyenp;
		int static count;
		int capacite;
	public:
		Ewallet(int);
		void ajouter(Moyenpaiement);
		void affichage() const ;
		void paiementglobal(double) ;
		void paiementindiv(int , double);
		~Ewallet();
	};
}

