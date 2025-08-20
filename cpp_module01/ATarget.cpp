#include "ATarget.hpp"

	 ATarget::ATarget()
	 {}
	 ATarget::ATarget(ATarget &other) 
	 {
		*this = other;

	 }
	 ATarget::ATarget(str t)
	 {
		m_type = t;
	 }
	ATarget &ATarget::operator=(ATarget &other)
	{
		m_type = other.m_type;

		return *this;
	}
	ATarget:: ~ATarget()
	{}

	str const & ATarget::getType() const
	{
		return m_type;
	}

	void ATarget::getHitBySpell(ASpell const &spell) const{
		std::cout << m_type << " has been " << spell.getEffects() << "!\n";
	}