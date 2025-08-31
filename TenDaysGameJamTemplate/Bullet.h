#pragma once
#include "Renderer.h"
#include "Transform2D.h"
#include "DrawEffects.h"


class Bullet {
public:
	Bullet();
	~Bullet() = default;

	void Initialize();
	void Update();
	void Draw() const;

	void ShotPos(const Vector2& startPos, const Vector2& endPos, float spreadRotation = 0.0f);
	void ShotDir(const Vector2& startPos, const Vector2& direction, float spreadRotation = 0.0f);
	void Deactive();

	const Vector2& GetPosition() const { return transform_.position; }
	const float& GetRadius() const { return radius; }

	void SetCamera(const Transform2D& camera);
	void SetColor(unsigned int color) { color_ = color; }
	void SetSpeed(float speed) { speed_ = speed; }
	void SetAudio(int auHandle) { auHandle_ = auHandle; }
	void SetTexture(int grHandle) { grHandle_ = grHandle; }
	void SetFillMode(FillMode fillMode) { fillMode_ = fillMode; }

	void SetObtain(const int* obtainCount) {
		for (int i = 0; i < MAX_UPGRADE_COUNT; i++) {
			obtainCount_[i] = obtainCount[i];
		}
	}

private:
	void Move();

	void DeactiveOutWindow();

public:
	float damage;
	DrawEffects effects;

	float radius;
	int isActive;


private:
	Renderer renderer_;
	
	Transform2D transform_;
	Vector2 velocity_;
	float speed_;
	Vector2 direction_;
	FillMode fillMode_;

	int grHandle_;
	int auHandle_;
	
	unsigned int color_;

	int obtainCount_[MAX_UPGRADE_COUNT];
};
