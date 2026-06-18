#include<iostream>
#include<SFML/Graphics.hpp>
using namespace std;
using namespace sf; 
int main()
{
	RenderWindow window(VideoMode(1000, 1000), "SFML Window");
	//renderwindow is a class provided by sfml for creating windows
	//window is the object(variable) name that can be renamed as we wish to name
	//videomode tells the windows resolution(width n height) written as (width,height), can be changed
	//inverted commas "SFML Window" contain the title of the window

	//loop is required to keep the window open until we wish to close it
	//as long as the window is open, the program continues running inside the loop.
	while (window.isOpen()) //checks if the window is open or else the loop will stop
	{
		Event event; // Declare an event object to handle user actions(like mouse clicks, key presses, or window events).
		//event holds the data about the user actions
		while (window.pollEvent(event)) //checks if there are new events and stores them in "event"
		{
			//checks if the event type is "close", which happens when the user clicks the close button on the window.
			if (event.type == Event::Closed)
				window.close(); //closes the window when the close button is clicked
		}

		window.clear(); // Clear the window to prepare for drawing,wiping it clean of any previously drawn content.
		window.display(); // displays everything that has been drawn in the current frame on the screen.
	}
}