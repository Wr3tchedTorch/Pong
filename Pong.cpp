#include <iostream>
#include <SFML/Graphics.hpp>
#include "Bat.h"
#include "Ball.h"

const unsigned int WINDOW_WIDTH = 1920;
const unsigned int WINDOW_HEIGHT = 1080;

const unsigned int MAX_LIVES = 3;

void SetHUDText(std::string);

int main()
{
    sf::VideoMode vm({ WINDOW_WIDTH, WINDOW_HEIGHT });
    sf::RenderWindow window(vm, "Pong by Eric");
    window.setKeyRepeatEnabled(false);

    Bat bat({ WINDOW_WIDTH / 2.0f, WINDOW_HEIGHT - 20.0f });
    Ball ball({ WINDOW_WIDTH / 2.0f, 0.0f });

    sf::Font mainFont("fonts/DS-DIGI.TTF");
    sf::Text scoreText(mainFont, "SCORE: 0  LIVES: 3");
    scoreText.setPosition({ 80.0f, 80.0f });
    scoreText.setCharacterSize(100);
    scoreText.setFillColor(sf::Color::White);

    int score = 0;
    int lives = MAX_LIVES;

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
        ball.PhysicsProcess(delta);

        sf::FloatRect ballBounds = ball.getShape().getGlobalBounds();
        if (ballBounds.position.y > WINDOW_HEIGHT)
        {
            ball.reboundBottom();

            lives--;
            if (lives <= 0)
            {
                score = 0;
                lives = MAX_LIVES;
                
                ball.resetSpeed();
            }

            std::string text = std::format("SCORE: {}  LIVES: {}", score, lives);
            scoreText.setString(text);
        }
        
        if (ballBounds.position.y < 0)
        {
            score++;
            ball.reboundBatOrTop();

            std::string text = std::format("SCORE: {}  LIVES: {}", score, lives);
            scoreText.setString(text);
        }

        if (ballBounds.position.x < 0 ||
            ballBounds.position.x + ballBounds.size.x > WINDOW_WIDTH)
        {
            ball.reboundSides();
        }

        if (ballBounds.findIntersection(bat.getGlobalBounds()))
        {
            ball.reboundBatOrTop();
        }

        window.draw(bat.getShape());
        window.draw(ball.getShape());
        window.draw(scoreText);

        window.display();
    }

    return 0;
}