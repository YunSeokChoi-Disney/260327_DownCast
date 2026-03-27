#include "Actor.h"
#include "World.h"
#include <conio.h>
#include "Engine.h"


UEngine* UEngine::Instance = nullptr;

int UEngine::KeyCode = 0;


UEngine::UEngine()
{
	Init();
}

UEngine::~UEngine()
{
	Term();
}

void UEngine::Init()
{
	bIsRunning = true;               //Init
	 
	World = new UWorld();

}


void UEngine::Term()          //Terminate
{
	delete World;

	World = nullptr;
}


void UEngine::Run()
{
	while (bIsRunning)       //Run(½ÇÇà Áß)
	{
		Input();
		Tick();
		Render();

	}
}

void UEngine::Input()
{
	if (_kbhit())
	{
		KeyCode = _getch(); 
	}
	else
	{
		KeyCode = 0;
	}
}


void UEngine::Tick()
{
	World->Tick();
}


void UEngine::Render()
{
	World->Render();

}





