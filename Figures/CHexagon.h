#pragma once
#ifndef CHEXAGON_H
#define CHEXAGON_H
#include "CFigure.h"
class cHexagon : public CFigure
{
private:
	Point point1;
public:
	cHexagon(Point, GfxInfo FigureGfxInfo);
	virtual void Draw(Output* pOut) const;
};






#endif


