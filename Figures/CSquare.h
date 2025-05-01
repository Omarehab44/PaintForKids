#pragma once
#ifndef CSQR_H
#define CSQR_H
#include "CFigure.h"

class cSquare : public CFigure
{
private:
    Point corner1;
public:
	cSquare(Point , GfxInfo FigureGfxInfo);
	virtual void Draw(Output* pOut) const;
};






#endif
