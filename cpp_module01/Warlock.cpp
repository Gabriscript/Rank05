#include "Warlock.hpp"

	Warlock::Warlock(str const &name, str const &t) : m_name(name), m_title(t)
	{
		std::cout << m_name << ": This looks like another boring day." << std::endl;
	}

	Warlock::~Warlock()
	{ std::cout << m_name << ": My job here is done!" << std::endl;
		spells.clear();
	}

	str const &Warlock::getName() const 
	{
		return m_name;
	}
	str const &Warlock::getTitle() const 
	{
		return m_title;
	}

	void Warlock::setTitle(str const &title)
	{
		m_title = title;
	}

	void Warlock::introduce() const 
	{
		std::cout << m_name << ": I am " << m_name <<", " << m_title << "!"  << std::endl;
	}
	void Warlock::learnSpell(ASpell const *spell)
	{

		if(spell)
		spells[spell->getName()] = spell->clone();

	}
	void Warlock::forgetSpell(str const &spell)
	{
		spells.erase(spell);
	}
	void Warlock::launchSpell(str const &spell, ATarget &target)
	{
		spells.count(spell) ?   spells[spell]->launch(target)     :    void();

	}