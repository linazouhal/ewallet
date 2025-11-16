#pragma once
#include "Moyenpaiement.h"
#include "Caprechargement.h"
namespace ewallet {
	class Paypal : public Moyenpaiement, public Caprechargement
	{
	private:
		string email;
		double solde;
	public:
		Paypal(string, string, double);
		void paiement(double) override;
		void afficher() const override;
		double recharger(double) override;
		~Paypal();
	};
}
