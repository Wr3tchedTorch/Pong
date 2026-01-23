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

    Bat bat({ WINDOW_WIDTH / 2.0f, WINDOW_HEIGHT - 20.0f });

    sf::Font mainFont("fonts/DS-DIGI.TTF");
    sf::Text scoreText(mainFont, "SCORE: 0  LIVES: 3");
    scoreText.setPosition({ 80.0f, 80.0f });
    scoreText.setCharacterSize(100);
    scoreText.setFillColor(sf::Color::White);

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
        }

        sf::Time deltaTime = clock.restart();
        float delta = deltaTime.asSeconds();

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Escape))
        {
            window.close();
        }
        window.clear();

        bat.Process();
        bat.PhysicsProcess(delta);

        window.draw(bat.getShape());
        window.draw(scoreText);

        window.display();
    }

    return 0;
}
