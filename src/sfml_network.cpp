#include <SFML/Network.hpp>
#include <SFML/System.hpp>
#include <iostream>

int main()
{
    sf::Time timeout = sf::Time::Zero;

    auto localaddress = sf::IpAddress::getLocalAddress();

    std::cout<<"This machine's local IPv4 address is ";
    std::cout<<localaddress<<std::endl;


    return 0;
}