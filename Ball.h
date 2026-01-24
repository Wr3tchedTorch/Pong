#pragma once
#include <SFML/Graphics.hpp>

class Ball
{
private:
	sf::RectangleShape m_Shape;
	
	float m_MaxSpeed = 1000.0f;
	float m_Speed	 = m_MaxSpeed;
	float m_DirectionX = .2f;
	float m_DirectionY = .2f;

public:
	Ball(sf::Vector2f startPosition);
	const sf::RectangleShape& getShape();
	float getVelocityX();

	void reboundBottom();
	void reboundBatOrTop();
	void reboundSides();

	void resetSpeed();

	void PhysicsProcess(float delta);
};
