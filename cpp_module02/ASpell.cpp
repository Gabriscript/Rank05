#include "ASpell.hpp"

	 ASpell::ASpell()
	 {}
	 ASpell::ASpell(ASpell &other) 
	 {
		*this = other;

	 }
	 ASpell::ASpell(str n, str e):m_name(n), m_effects(e)
	 {

	 }
	ASpell &ASpell::operator=(ASpell &other)
	{
		m_name = other.m_name;
		m_effects = other.m_effects;
		return *this;
	}
	ASpell:: ~ASpell()
	{}

	str const & ASpell::getName() const
	{
		return m_name;
	}
	str const & ASpell::getEffects() const
	{

		return m_effects;
	}
	void ASpell::launch(ATarget const &target) const{
		target.getHitBySpell(*this);
	}