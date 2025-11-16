#pragma once
#include "Moyenpaiement.h"
#include "Capauthentification.h"
#include "Caprechargement.h"
namespace ewallet {
	class Pfcrypto : public Moyenpaiement, public Capauthentification, public Caprechargement
	{
	private:
		string adressebc;
		string cleprivee;
		double balance;
	public:
		Pfcrypto(string, string, string, double);
		void paiement(double) override;
		void afficher() const override;
		bool authentification() const override;
		double recharger(double) override;
		~Pfcrypto();
	};
}

