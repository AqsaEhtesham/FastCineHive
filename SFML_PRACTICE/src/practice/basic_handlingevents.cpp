#include<iostream>
#include<SFML/Graphics.hpp>
using namespace std;
using namespace sf;
int main()
{
	RenderWindow window(VideoMode(800, 600), "SFML Event Handling");
	while (window.isOpen())
	{
		Event event;
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)
				window.close();
			if (event.type == Event::Resized)
			//if we resize the window manually, it will show(output on terminal) the new dimensions
				cout << "Window resized to: " << event.size.width << "x" << event.size.height << endl;
			if (event.type == Event::KeyPressed)
			//if we press any key, it tells(output on terminal) the code of the key pressed
				cout << "Key pressed: " << event.key.code << endl;
		}
		window.clear();
		window.display();
	}
}