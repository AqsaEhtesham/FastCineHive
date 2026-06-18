//#include <iostream>
//#include <SFML/Graphics.hpp>
//#include <SFML/Audio.hpp>
//
//int main() {
//    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Sound");
//
//    // Create a sound buffer and load a sound file
//    sf::SoundBuffer buffer;
//    if (!buffer.loadFromFile("sound.wav")) {
//        std::cout << "Error loading sound!" << std::endl;
//        return -1;
//    }
//
//    // Create a sound object and set its buffer
//    sf::Sound sound;
//    sound.setBuffer(buffer);
//
//    sound.play();  // Play the sound
//
//    while (window.isOpen()) {
//        sf::Event event;
//        while (window.pollEvent(event)) {
//            if (event.type == sf::Event::Closed)
//                window.close();
//        }
//
//        window.clear();
//        window.display();
//    }
//    return 0;
//}
