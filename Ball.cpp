#include "Ball.h"

Ball::Ball(sf::Vector2f startPosition)
{
	m_Shape.setSize({ 20, 20 });
	m_Shape.setPosition(startPosition);
}

float Ball::getVelocityX()
{
	return m_DirectionX;
}

const sf::RectangleShape& Ball::getShape()
{
	return m_Shape;
}

void Ball::reboundBottom()
{
	m_Shape.setPosition({ 500, 0 });
}

void Ball::reboundBatOrTop()
{
	m_DirectionY = -m_DirectionY;
	m_Speed *= 1.1f;
}

void Ball::reboundSides()
{
	m_DirectionX = -m_DirectionX;
	m_Speed *= 1.1f;
}

void Ball::resetSpeed()
{
	m_Speed = m_MaxSpeed;
}

void Ball::PhysicsProcess(float delta)
{
	float moveX = m_DirectionX * m_Speed * delta;
	float moveY = m_DirectionY * m_Speed * delta;
	m_Shape.move({moveX, moveY});
}
