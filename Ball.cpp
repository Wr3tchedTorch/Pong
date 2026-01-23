#include "Ball.h"

Ball::Ball(sf::Vector2f startPosition)
{
	m_Shape.setSize({ 10, 10 });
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
	m_DirectionY = -m_DirectionY;
}

void Ball::reboundBatOrTop()
{
	m_DirectionY = -m_DirectionY;
}

void Ball::reboundSides()
{
	m_DirectionX = -m_DirectionX;
}

void Ball::PhysicsProcess(float delta)
{
	float moveX = m_DirectionX * m_Speed * delta;
	float moveY = m_DirectionY * m_Speed * delta;
	m_Shape.move({moveX, moveY});
}
