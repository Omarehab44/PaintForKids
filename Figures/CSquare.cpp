#include "CSquare.h"

cSquare::cSquare(Point P1, GfxInfo FigureGfxInfo) :CFigure(FigureGfxInfo)
{
	corner1 = P1;
}
void cSquare::Draw(Output* pOut) const
{
		
	pOut->DrawSquare(corner1, FigGfxInfo, Selected);
}