#include"Warlock.hpp"

		Warlock::Warlock(str const &n,str const &t): m_name(n),m_title(t)
		{
			std::cout << m_name <<": This looks like another boring day.\n";

		}
		Warlock::~Warlock()
		{
			std::cout << m_name <<": My job here is done!\n";
		}


		str const &Warlock::getTitle() const
		{
			return m_title;
		}
		str const &Warlock::getName() const
		{
			return m_name;
		}
		void Warlock::setTitle(str const &title)
		{
			m_title = title;
		}

		void Warlock::introduce() const
		{
			std::cout<< m_name << ": I am " << m_name << ", " << m_title << "!"<< std::endl;
		}