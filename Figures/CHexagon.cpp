#include"CHexagon.h"
cHexagon::cHexagon(Point P1, GfxInfo FigureGfxInfo) :CFigure(FigureGfxInfo)
{
	point1 = P1;
}

void cHexagon::Draw(Output* pOut) const
{

	pOut->DrawHex(point1, FigGfxInfo, Selected);
}