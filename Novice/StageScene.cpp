#include "StageScene.h"
#include <Novice.h>

void StageScene::Initialize() {

	playerPosX = 640.0f;
	playerPosY = 500.0f;
	playerSpeed = 5.0f;

	enemyPosX = 640.0f;
	enemyPosY = 100.0f;
	enemySpeed = 2.0f;
	enemyIsArive = true;

	bulletPosX = 0.0f;
	bulletPosY = 0.0f;
	bulletIsShot = false;

}

void StageScene::Update(char* keys, char* preKeys) {

	// playerの動き
	if (keys[DIK_W]) {
		playerPosY -= playerSpeed;
	}

	if (keys[DIK_S]) {
		playerPosY += playerSpeed;
	}

	if (keys[DIK_A]) {
		playerPosX -= playerSpeed;
	}

	if (keys[DIK_D]){
		playerPosX += playerSpeed;
	}

	// enemyの動き
	enemyPosX += enemySpeed;

	// 端に行ったら反転
	if (enemyPosX > 1260.0f || enemyPosX < 20.0f) {
		enemySpeed *= -1;
	}

	// スペースキーを押したら弾を発射する
	if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
		if (!bulletIsShot) {
			bulletPosX = playerPosX;
			bulletPosY = playerPosY;
			bulletIsShot = true;
		}
	}

	// 弾が撃たれているときの処理
	if (bulletIsShot) {
		bulletPosY -= 4.0f;

		// 画面外にいったらフラグを落とす
		if (bulletPosY <= 0.0f) {
			bulletIsShot = false;
		}
	}

	if (bulletPosX > enemyPosX - 20.0f && bulletPosX < enemyPosX + 20.0f &&
		bulletPosY > enemyPosY - 20.0f && bulletPosY < enemyPosY + 20.0f) {
		enemyIsArive = false;
	}


	// 敵が死んだら次のシーンへ
	if (enemyIsArive == false) {
		sceneNo = CLEAR;
	}
}

void StageScene::Draw() {

	// playerの描画
	Novice::DrawEllipse(
		static_cast<int>(playerPosX),
		static_cast<int>(playerPosY),
		20, 20, 0.0f, WHITE, kFillModeSolid);
	
	// enemyの描画
	Novice::DrawEllipse(
		static_cast<int>(enemyPosX),
		static_cast<int>(enemyPosY),
		20, 20, 0.0f, WHITE, kFillModeSolid);

	// 弾
	if (bulletIsShot) {
		Novice::DrawEllipse(
			static_cast<int>(bulletPosX), static_cast<int>(bulletPosY), 20,20, 0.0f, 0xFF0000FF, kFillModeSolid);
	}


	Novice::ScreenPrintf(0, 0, "Curernt Scene : Stage");
	Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");
}