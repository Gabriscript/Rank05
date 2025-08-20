#pragma once

#include <iostream>

#include "ATarget.hpp"

#define str std::string


class ATarget;
class ASpell
{
	protected:
	str m_name;
	str m_effects;


	public:

	ASpell();
	ASpell(ASpell &other);
	ASpell(str n, str e);
	ASpell &operator=(ASpell &other);
	virtual ~ASpell();



	str const &getName() const;
	str const &getEffects() const;


	void launch(ATarget const &target) const;

	virtual ASpell *clone() const = 0;



};