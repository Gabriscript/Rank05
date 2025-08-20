#pragma once

#include <iostream>
#include "SpellBook.hpp"
#include"ASpell.hpp"
#include "ATarget.hpp"
#define str std::string

class SpellBook;
class Warlock
{
	private :
		str m_name;
		str m_title;
		SpellBook book;
		
		
		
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