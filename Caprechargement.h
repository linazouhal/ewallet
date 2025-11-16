#pragma once
#include<iostream>
using namespace std;
namespace ewallet {
	class Caprechargement
	{
	public:
		Caprechargement();
		virtual double recharger(double) = 0;
		~Caprechargement();
	};
}

