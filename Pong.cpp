#include <iostream>
#include <SFML/Graphics.hpp>

int main()
{
    sf::VideoMode vm({1920, 1080});
    sf::RenderWindow window(vm, "Minha Janel Daora");
    
    while (window.isOpen())
    {
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Escape))
        {
            window.close();
        }
    }

    return 0;
}
