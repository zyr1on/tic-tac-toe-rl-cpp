#include "board.hpp"

namespace {

constexpr std::uint16_t kLines[8] = {
    0b000000111,  // 0 1 2
    0b000111000,  // 3 4 5
    0b111000000,  // 6 7 8
    0b001001001,  // 0 3 6
    0b010010010,  // 1 4 7
    0b100100100,  // 2 5 8
    0b100010001,  // 0 4 8
    0b001010100,  // 2 4 6
};

constexpr std::uint16_t kFull = 0b111111111;

}  //

    
bool Board::is_free(int cell) const {
    if (cell < 0 || cell > 8) {
        return false;
    }
    const auto occupied = x_ | o_;
    const auto target = 1 << cell;
    return (target & occupied) == 0;
}

bool Board::play(int cell) {
    if ( is_over() || !is_free(cell)) {
        return false;
    }
    
    if (x_turn_) {
        x_ |= 1 << cell;
    } else {
        o_ |= 1 << cell;
    }
    x_turn_ = !x_turn_;
    return true;
}

Winner Board::winner() const {
    for(const auto line : kLines) {
        if((x_ & line) == line){
            return Winner::X;
        }
        if ((o_ & line) == line){
            return Winner::O;
        }
    }
    return Winner::None;
}

bool Board::is_over() const {
    return winner() != Winner::None || (x_ | o_) == kFull;
}
