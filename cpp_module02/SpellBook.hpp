
#pragma once
#define str std::string
#define SPELLS std::map<str , ASpell *>
#include<iostream>
#include <map>
#include "ASpell.hpp"

class SpellBook{

	private :
	SpellBook(SpellBook  &other);
	SpellBook &operator=(SpellBook  &other);
	SPELLS spells;
	
	public:
	
	SpellBook();
	~SpellBook();


	void learnSpell(ASpell const *spell);
	void forgetSpell(str const &spell);
	ASpell* createSpell(str const &spell);

};