#include "Bat.h"
#include <iostream>
#include "Ball.h"

Bat::Bat(float startX, float startY)
{
	m_Shape.setSize({100, 10});
	m_Shape.setPosition({startX, startY});
}

sf::FloatRect Bat::getGlobalBounds()
{
	return m_Shape.getGlobalBounds();
}

const sf::RectangleShape& Bat::getShape()
{
	return m_Shape;
}

void Bat::moveLeft()
{
	m_MovingLeft  = true;
}

void Bat::moveRight()
{
	m_MovingRight = true;
}

void Bat::stopLeft()
{
	m_MovingLeft = false;
}

void Bat::stopRight()
{
	m_MovingRight = false;
}

void Bat::Process()
{
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Right))
	{
		moveRight();
	}
	else
	{
		stopRight();
	}

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Left))
	{
		moveLeft();
	}
	else
	{
		stopLeft();
	}
}

void Bat::PhysicsProcess(float delta)
{
	std::cout << "moving right: " << m_MovingRight << ", moving left: " << m_MovingLeft << "\n";
	if (!m_MovingRight && !m_MovingLeft)
	{		
		return;
	}

	int direction = m_MovingRight ? 1 : -1;

	m_Shape.move({m_Speed * direction * delta, 0});
}

