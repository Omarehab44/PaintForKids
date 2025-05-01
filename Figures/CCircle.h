#pragma once
#ifndef CCIRCLE_H
#define CCIRCLE_H
#include "CFigure.h"
class cCircle : public CFigure
{
private:
	Point point1;
	Point point2;
public:
	cCircle(Point, Point, GfxInfo FigureGfxInfo);
	virtual void Draw(Output* pOut) const;
};


























#endif