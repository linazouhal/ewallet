#pragma once
#include<iostream>
using namespace std;
namespace ewallet {
	class Capauthentification
	{
	public:
		Capauthentification();
		virtual bool authentification() const = 0;
		~Capauthentification();
	};
}

