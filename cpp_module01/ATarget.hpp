#pragma once

#include <iostream>

#include "ASpell.hpp"

#define str std::string


class ASpell;
class ATarget
{
	protected:
	str m_type;
	


	public:

	ATarget();
	ATarget(ATarget &other);
	ATarget(str t);
	ATarget &operator=(ATarget &other);
	virtual ~ATarget();



	str const &getType() const;


	void getHitBySpell(ASpell const &spell) const;

	virtual ATarget *clone() const = 0;



};