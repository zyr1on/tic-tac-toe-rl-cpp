#pragma once

#include<cstdint>

enum class Winner {None, X, O};

class Board {
public:

    bool is_free(int cell) const;
    bool play(int cell);
    Winner winner() const;
    bool is_over() const;
    bool x_turn() const {return x_turn_;}
    
private:
    
    std::uint16_t x_ = 0;
    std::uint16_t o_ = 0;
    bool x_turn_ = true;
    
    

};