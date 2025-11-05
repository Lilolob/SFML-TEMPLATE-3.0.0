#include <SFML/Graphics.hpp>

int main()
{
    sf::RenderWindow window(sf::VideoMode({ 1000, 1000 }), "Shape maker");
    sf::RectangleShape shape(sf::Vector2f(500.f, 500.f));
    shape.setPosition({ 250, 250 });
    shape.setFillColor(sf::Color::Blue);
    shape.setOutlineColor(sf::Color::Red);
    shape.setOutlineThickness(5);

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear();
        window.draw(shape);
        window.display();
    }
}