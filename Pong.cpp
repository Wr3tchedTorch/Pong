#include <iostream>
#include <SFML/Graphics.hpp>
#include "Bat.h"

const unsigned int WINDOW_WIDTH = 1920;
const unsigned int WINDOW_HEIGHT = 1920;

int main()
{
    sf::VideoMode vm({WINDOW_WIDTH, WINDOW_HEIGHT});
    sf::RenderWindow window(vm, "Pong by Eric");
    window.setKeyRepeatEnabled(false);

    Bat bat({ WINDOW_WIDTH / 2.0f, WINDOW_HEIGHT / 2.0f });

    sf::Font mainFont("fonts/DS-DIGI.TTF");
    sf::Text scoreText(mainFont, "SCORE: 0");
    scoreText.setPosition({ 20.0f, 20.0f });

    int score = 0;

    sf::Clock clock;    
    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
            if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
            {
                bool moveRight = keyPressed->scancode == sf::Keyboard::Scancode::Right ||
                                 keyPressed->scancode == sf::Keyboard::Scancode::D;
                if (moveRight)
                {
                    bat.moveRight();
                }

                bool moveLeft = keyPressed->scancode == sf::Keyboard::Scancode::Left ||
                                keyPressed->scancode == sf::Keyboard::Scancode::A;
                if (moveLeft)
                {
                    bat.moveLeft();
                }
            }
            if (const auto* keyReleased = event->getIf<sf::Event::KeyReleased>())
            {
                bool moveRight = keyReleased->scancode == sf::Keyboard::Scancode::Right ||
                                 keyReleased->scancode == sf::Keyboard::Scancode::D;
                if (moveRight)
                {
                    bat.stopRight();
                }

                bool moveLeft = keyReleased->scancode == sf::Keyboard::Scancode::Left ||
                                keyReleased->scancode == sf::Keyboard::Scancode::A;
                if (moveLeft)
                {
                    bat.stopLeft();
                }
            }
        }

        sf::Time deltaTime = clock.restart();
        float delta = deltaTime.asSeconds();

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Escape))
        {
            window.close();
        }

        window.clear();

        bat.PhysicsProcess(delta);

        window.draw(bat.getShape());

        window.display();
    }

    return 0;
}
