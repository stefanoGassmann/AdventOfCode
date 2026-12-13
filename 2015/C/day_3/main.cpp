//
// Created by tefa on 12/9/26.
//


#include <iostream>
#include <set>
#include <tuple>

void onlySanta(std::string& secuence);
void santaAndRoboSanta(std::string& secuence);
struct coordenates movement(struct coordenates actualCoordenates, const char nextDirection);

struct coordenates {
    int x;
    int y;

    bool operator<(const coordenates& other) const{
        return std::tie(x, y) < std::tie(other.x, other.y);
    }
};

struct coordenates movement(struct coordenates actualCoordenates, const char nextDirection) {
    switch (nextDirection) {
        case '<':
            --actualCoordenates.x;
            break;
        case '>':
            ++actualCoordenates.x;
            break;
        case '^':
            ++actualCoordenates.y;
            break;
        case 'v':
            --actualCoordenates.y;
            break;
    }
    return actualCoordenates;
}

int main() {

    std::string secuence;
    std::cin >> secuence;

    onlySanta(secuence);
    santaAndRoboSanta(secuence);

    return 0;
}

void onlySanta(std::string& secuence) {

    struct coordenates santaCoordenates = {.x = 0, .y = 0};
    std::set<struct coordenates> santaHouses;
    santaHouses.insert(santaCoordenates); //Agrego la primera coordenada (0,0)


    for (const char c : secuence) {
        santaCoordenates = movement(santaCoordenates, c);
        santaHouses.insert(santaCoordenates);
    }

    std::cout << "Cantidad de casas : " << santaHouses.size() << std::endl;
}

void santaAndRoboSanta(std::string& secuence) {

    struct coordenates santaCoordenates = {.x = 0, .y = 0};
    struct coordenates roboSantaCoordenates = {.x = 0, .y = 0};
    std::set<struct coordenates> houses;


    //Agrego las primeras coordenada (0,0)
    houses.insert(santaCoordenates);

    for (int i = 0; i < secuence.length(); ++i) {

        if (i%2 == 0) {
            santaCoordenates = movement(santaCoordenates, secuence[i]);
            houses.insert(santaCoordenates);
        }else{
            roboSantaCoordenates = movement(roboSantaCoordenates, secuence[i]);
            houses.insert(roboSantaCoordenates);
        }
    }

    std::cout << "Santa And Robo-Santa: " << houses.size() << std::endl;



}