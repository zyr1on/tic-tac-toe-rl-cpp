#pragma once

#include<SDL3/SDL.h>
#include "core/board.hpp"

constexpr float kCellSize = 200.0f;

void draw_board(SDL_Renderer* renderer, const Board& board);
