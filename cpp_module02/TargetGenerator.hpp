#pragma once
#define str std::string
#define TARGETS std::map<str , ATarget *>
#include<iostream>
#include <map>
#include"Warlock.hpp"

class TargetGenerator{

	private :
	TargetGenerator(TargetGenerator  &other);
	TargetGenerator &operator=(TargetGenerator  &other);
	TARGETS targets;
	
	public:
	
	TargetGenerator();
	~TargetGenerator();


	void learnTargetType(ATarget const *t);
	void forgetTarget(str const &t);
	ATarget* createTarget(str const &t);

};