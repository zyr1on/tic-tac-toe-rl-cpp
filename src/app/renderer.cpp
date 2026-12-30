#include "renderer.hpp"

#include <cmath>
#include <numbers>


namespace {

constexpr float kMarkSize = 60.0f;
constexpr int kSegments = 64;

void draw_grid(SDL_Renderer* renderer) {
    for (int i = 1; i < 3; ++i) {
        const float pos = i * kCellSize;
        SDL_RenderLine(renderer, pos, 0.0f, pos, 3 * kCellSize);
        SDL_RenderLine(renderer, 0.0f, pos, 3 * kCellSize, pos);
    }
}

void draw_x(SDL_Renderer* renderer, float cx, float cy) {
    SDL_RenderLine(renderer, cx - kMarkSize, cy - kMarkSize, cx + kMarkSize, cy + kMarkSize);
    SDL_RenderLine(renderer, cx - kMarkSize, cy + kMarkSize, cx + kMarkSize, cy - kMarkSize);
}

void draw_o(SDL_Renderer* renderer, float cx, float cy) {
    const float step = 2.0f * std::numbers::pi_v<float> / kSegments;
    for (int i = 0; i < kSegments; ++i) {
        SDL_RenderLine(renderer,
                       cx + kMarkSize * std::cos(i * step),
                       cy + kMarkSize * std::sin(i * step),
                       cx + kMarkSize * std::cos((i + 1) * step),
                       cy + kMarkSize * std::sin((i + 1) * step));
    }
}

}  // namespace

void draw_board(SDL_Renderer* renderer, const Board& board){
    SDL_SetRenderDrawColor(renderer,200,200,200,255);
    draw_grid(renderer);
    
    for(int cell = 0; cell < 9; ++cell) {
        const float cx = (cell % 3) * kCellSize + kCellSize / 2;
        const float cy = (cell / 3) * kCellSize + kCellSize / 2;
        if(board.has_x(cell)){
            draw_x(renderer,cx,cy);
        } else if(board.has_o(cell)){
            draw_o(renderer,cx,cy);
        }
    }
}
