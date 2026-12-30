#include <cstdlib>
#include <iostream>

#include "core/board.hpp"

int main() {
    Board board;
    for (int cell : {0, 3, 1, 4, 2}) {
        if (!board.play(cell)) {
            std::cerr << "play(" << cell << ") returned false\n";
            return EXIT_FAILURE;
        }
    }
    if (board.winner() != Winner::X) {
        std::cerr << "winner is not X\n";
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}