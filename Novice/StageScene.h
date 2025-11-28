#pragma once
#include "IScene.h"

class StageScene : public IScene {

public:

	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;

private:

	float playerPosX;
	float playerPosY;
	float playerSpeed;

	float enemyPosX;
	float enemyPosY;
	float enemySpeed;
	bool enemyIsArive = true;


	float bulletPosX;
	float bulletPosY;
	bool bulletIsShot = false;


};
