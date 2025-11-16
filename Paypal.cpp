#include "Paypal.h"
namespace ewallet {
	Paypal::Paypal(string t, string e, double s) :Moyenpaiement(t), email(e), solde(s)
	{
	}

	void Paypal::paiement(double montant)
	{
		if (montant <= 0) {
			cout << "entrez un correct montant" << endl;
		}
		else {
			if (montant > this->solde) {
				cout << "solde insuffisant" << endl;
			}
			else {
				this->solde -= montant;
				cout << "paiement effectue" << endl;
			}
		}
	}

	void Paypal::afficher() const
	{
		Moyenpaiement::afficher();
		cout << "l'email: " << this->email << endl;
		cout << "le solde: " << this->solde << endl;
	}

	double Paypal::recharger(double r)
	{
		return this->solde += r;
	}

	Paypal::~Paypal()
	{
		cout << "call for paypal destructor" << endl;
	}
}