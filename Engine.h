#pragma once

#include <vector>

class AActor;
class UWorld;


class UEngine
{
protected:
	UEngine();

	static UEngine* Instance;          //static: 특정 객체에 고정시키는 것이 아니라 클래스 자체에 고정시킨다는 의미. 일단 여기서는 Instance라는 객체를 UEninge클래스에 고정시킨다는 의미

public:
	~UEngine();

	static UEngine* GetInstance()     //여기서의 static은 GetInstance()함수를 UEngine클래스에 고정시킨다는 의미
	{
		if (Instance == nullptr)
		{
			Instance = new UEngine();
		}

		return Instance;
	}

	void Init();
	void Term();

	void Run();

	inline UWorld* GetWorld()  //inline역할: 
	{
		return World;
	}

	static int KeyCode;


protected:
	void Input();
	void Tick();
	void Render();


	class UWorld* World;

	int bIsRunning : 1;

};


#define GEngine			UEngine::GetInstance()