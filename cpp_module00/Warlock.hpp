#include <iostream>
#define str std::string

class Warlock{


	private :
		str m_name;
		str m_title;

		Warlock();
		Warlock &operator =(Warlock const &other);
		Warlock(Warlock const &other);

	public:
		Warlock(str const &n,str const &t);
		~Warlock();


		str const &getTitle() const;
		str const  &getName() const;

		void setTitle(str const &title);

		void introduce() const;
};