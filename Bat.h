#pragma once
#include <SFML/Graphics.hpp>

class Bat
{
private:
	sf::RectangleShape m_Shape;

	float m_Speed = 1000.0f;

	bool m_MovingLeft  = false;
	bool m_MovingRight = false;
public:
	Bat(float startX, float startY);
	
	sf::FloatRect getGlobalBounds();
	const sf::RectangleShape& getShape();

	void moveLeft();
	void moveRight();
	
	void stopLeft();
	void stopRight();

	void stopMoving();

	void PhysicsProcess(float delta);
};

