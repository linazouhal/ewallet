#include "Pfcrypto.h"
namespace ewallet {
	Pfcrypto::Pfcrypto(string t, string a, string cp, double b)
		:Moyenpaiement(t), adressebc(a), cleprivee(cp), balance(b)
	{
	}

	void Pfcrypto::paiement(double m)
	{

		if (authentification()) {

			if (m <= 0) {
				cout << "entrez un correct montant" << endl;
			}
			else {
				if (m > this->balance) {
					cout << "solde insuffisant" << endl;
				}
				else {
					this->balance -= m;
					cout << "paiement effectue" << endl;
				}
			}
		}
		else { cout << "erreur authentification" << endl; }
	}

	void Pfcrypto::afficher() const
	{
		Moyenpaiement::afficher();
		cout << "l'adresse blockchain: " << this->adressebc << endl;
		cout << "la cle privee: " << this->cleprivee << endl;
		cout << "la balance: " << this->balance << endl;
	}

	bool Pfcrypto::authentification() const
	{
		string t;
		string cle;
		cout << "donner le titulaire" << endl;
		cin >> t;
		cout << "donner la cle privee" << endl;
		cin >> cle;
		if (t == this->titulaire && cle == this->cleprivee) {
			return true;
		}
		else {
			return false;
		}
	}

	double Pfcrypto::recharger(double m)
	{
		return this->balance += m;
	}

	Pfcrypto::~Pfcrypto()
	{
		cout << "call for portefeuille crypto destructor" << endl;
	}
}