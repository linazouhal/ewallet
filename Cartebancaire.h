#pragma once
#include "Moyenpaiement.h"
#include "Capauthentification.h"
namespace ewallet {
	class Cartebancaire :public Moyenpaiement, public Capauthentification
	{
	private:
		int numero;
		int codesecret;
		double plafond;
	public:
		Cartebancaire(string, int, int, double);
		void afficher() const override;
		void paiement(double) override;
		bool authentification() const override;
		~Cartebancaire();
	};
}

