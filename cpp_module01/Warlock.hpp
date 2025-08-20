#pragma once

#include <iostream>
#include <map>
#include"ASpell.hpp"
#include "ATarget.hpp"
#define str std::string
#define SPELLS std::map<str , ASpell *>
class Warlock
{
	private :
		str m_name;
		str m_title;
		SPELLS spells;

		Warlock();
		Warlock(Warlock &other);




	public :
	Warlock(str const &name, str const &tile);
	~Warlock();

	str const &getName() const ;
	str const &getTitle() const ;

	void setTitle(str const &title);

	void introduce() const ;

	void learnSpell(ASpell const *spell);
	void forgetSpell(str const &spell);
	void launchSpell(str const   &spell, ATarget &target);

};