#include "SpellBook.hpp"


	SpellBook::SpellBook(){}
	SpellBook::~SpellBook()
	{
		spells.clear();
	}

	void SpellBook::learnSpell(ASpell const *spell)
	{

		if(spell)
		spells[spell->getName()] = spell->clone();

	}
	void SpellBook::forgetSpell(str const &spell)
	{
		spells.erase(spell);
	}

	ASpell* SpellBook::createSpell(str const &spell)
	{
		return spells.count(spell) ? spells[spell] : NULL;
	}