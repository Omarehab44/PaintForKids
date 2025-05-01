#include"CCircle.h"

cCircle::cCircle(Point P1, Point P2, GfxInfo FigureGfxInfo) :CFigure(FigureGfxInfo)
{
	point1 = P1;
	point2 = P2;
}
void cCircle::Draw(Output* pOut) const
{
		
	pOut->DrawCir(point1, point2, FigGfxInfo, Selected);
}