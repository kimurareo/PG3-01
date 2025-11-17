#pragma once
#include <stdio.h>

class IShape {
public:
	virtual void Size() = 0;
	virtual void Draw() = 0;
protected:
	const char* name;
	float radius = 4;//îºåa
	int wide = 2;//â°ïù
	int height = 3;//ècïù
};


