//
// Created by Jonas Wolf on 05.05.26.
//

#ifndef BUTTON_H
#define BUTTON_H

#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <string>

class Button {
private:
    SDL_Renderer* mRenderer{nullptr};
    SDL_Texture* texture{nullptr};
    std::string text{};
    char* font{};
    TTF_Font* fontPtr{nullptr};
    SDL_FRect dest{};
    SDL_Color color;
    void init();
    float x{0.0f};
    float y{0.0f};
    float w{0.0f};
    float h{0.0f};

public:
    Button(SDL_Renderer* renderer, float _x, float _y, float _w, float _h, const std::string& _text) : mRenderer(renderer), x(_x), y(_y), w(_w), h(_h), text(_text) {init();};
    Button(SDL_Renderer* renderer) : mRenderer(renderer) {init();}
    Button(SDL_Renderer* renderer, const std::string& _text) : mRenderer(renderer), text(_text) {init();}
    Button() {init();}
    void SetText(const std::string& _text)    {text = _text;}
    void SetFont(TTF_Font* _font)             {fontPtr = _font;}
    void SetDest(float _x, float _y)          {x = _x; y = _y;}
    void SetRenderer(SDL_Renderer* _renderer) {mRenderer = _renderer;}
    void SetColor(SDL_Color _color)           {color = _color;}
    void Render(SDL_Renderer* renderer);

    float GetX() { return x; }
    float GetY() { return y; }
    float GetW() { return w; }
    float GetH() { return h; }
    void Render();
};



#endif //BUTTON_H
