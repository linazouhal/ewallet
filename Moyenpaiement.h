#pragma once
#include<iostream>
using namespace std;
namespace ewallet {
	class Moyenpaiement
	{
	protected:
		string titulaire;
	public:
		Moyenpaiement(string = "");
		virtual void afficher() const;
		virtual void paiement(double);
		~Moyenpaiement();
	};
}
