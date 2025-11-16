#include "Cartebancaire.h"
namespace ewallet {
	Cartebancaire::Cartebancaire(string t, int num, int code, double p)
		:Moyenpaiement(t), numero(num), codesecret(code), plafond(p)
	{
	}

	void Cartebancaire::afficher() const
	{
		Moyenpaiement::afficher();
		cout << "le numero: " << this->numero << endl;
		cout << "le code secret: " << this->codesecret << endl;
		cout << "le plafond:" << this->plafond << endl;
	}

	void Cartebancaire::paiement(double montant)
	{
		if (authentification()) {
			if (montant <= 0) {
				cout << "le montant n'est pas valable" << endl;
			}
			else {

				if (montant > this->plafond) {
					cout << "le paiement est refuse" << endl;
				}
				else {
					cout << "le paiement est effectue" << endl;
				}
			}
		}
		else { cout << "erreur authentification" << endl; }
	}

	bool Cartebancaire::authentification() const
	{
		string t;
		int code;
		cout << "donner le titulaire" << endl;
		cin >> t;
		cout << "donner le code" << endl;
		cin >> code;
		if (t == this->titulaire && code == this->codesecret) {
			return true;
		}
		else {
			return false;
		}
	}

	Cartebancaire::~Cartebancaire()
	{
		cout << "call for carte bancaire destructor" << endl;
	}
}