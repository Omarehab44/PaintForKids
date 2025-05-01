#include"addhexagonaction.h"
#include "..\ApplicationManager.h"

#include "..\GUI\input.h"
#include "..\GUI\Output.h"
#include "..\Figures\CHexagon.h"
addhexaction::addhexaction(ApplicationManager* pApp) :Action(pApp)
{
}
void addhexaction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("New Hexagon: Click at first corner");
	//Read 1st corner and store in point P1
	pIn->GetPointClicked(P1.x, P1.y);
	pOut->PrintMessage("New Hexagon: Click at second corner");
	//Read 2nd corner and store in point P2
	pIn->GetPointClicked(P2.x, P2.y);
	RectGfxInfo.isFilled = false;	//default is not filled
	//get drawing, filling colors and pen width from the interface
	RectGfxInfo.DrawClr = pOut->getCrntDrawColor();
	RectGfxInfo.FillClr = pOut->getCrntFillColor();
	pOut->ClearStatusBar();
}
void addhexaction::Execute()
{
	//This action needs to read some parameters first
	ReadActionParameters();
	//Create a hexagon with the parameters read from the user
	cHexagon* H = new cHexagon(P1, RectGfxInfo);
	//Add the hexagon to the list of figures
	pManager->AddFigure(H);
}