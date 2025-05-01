#include "..\ApplicationManager.h"

#include "..\GUI\input.h"
#include "..\GUI\Output.h"
#include "..\Figures\CSquare.h"
#include "addsquareaction.h"

addsqraction::addsqraction(ApplicationManager* pApp) :Action(pApp)
{
}
void addsqraction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("New Square: Click at a point");
	//Read 1st corner and store in point P1
	pIn->GetPointClicked(p1.x, p1.y);
	RectGfxInfo.isFilled = false;	//default is not filled
	//get drawing, filling colors and pen width from the interface
	RectGfxInfo.DrawClr = pOut->getCrntDrawColor();
	RectGfxInfo.FillClr = pOut->getCrntFillColor();
	pOut->ClearStatusBar();
}
void addsqraction::Execute()
{
	//This action needs to read some parameters first
	ReadActionParameters();
	//Create a square with the parameters read from the user
	cSquare* S = new cSquare(p1, RectGfxInfo);
	//Add the square to the list of figures
	pManager->AddFigure(S);
}
