#include "TargetGenerator.hpp"


	TargetGenerator::TargetGenerator(){}
	TargetGenerator::~TargetGenerator()
	{
		targets.clear();
	}

	void TargetGenerator::learnTargetType(const ATarget *t)
	{

		if(t)
		targets[t->getType()] = t->clone();

	}
	void TargetGenerator::forgetTarget(str const &t)
	{
		targets.erase(t);
	}

	ATarget* TargetGenerator::createTarget(str const &t)
	{
		return targets.count(t) ? targets[t] : NULL;
	}