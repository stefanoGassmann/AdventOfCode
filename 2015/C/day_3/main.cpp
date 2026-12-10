//
// Created by tefa on 12/7/26.
//


#include <iostream>
#include <set>
#include <tuple>

int main() {

    struct coordenates {
        int x;
        int y;

        bool operator<(const coordenates& other) const{
            return std::tie(x, y) < std::tie(other.x, other.y);
        }
    };


    std::set<struct coordenates> houses;

    std::string secuence;
    std::cin >> secuence;

    int actual_x = 0, actual_y = 0;

    for (const char c : secuence) {

        houses.insert({.x = actual_x, .y = actual_y});
        switch (c){
            case '<':
                --actual_x;
                break;
            case '>':
                ++actual_x;
                break;
            case '^':
                ++actual_y;
                break;
            case 'v':
                --actual_y;
                break;
        }
    }

    houses.insert({.x = actual_x, .y = actual_y});
    std::cout << "Cantidad de casas : " << houses.size() << std::endl;
    return 0;
}
