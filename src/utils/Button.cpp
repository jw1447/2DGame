//
// Created by Jonas Wolf on 05.05.26.
//

#include "Button.h++"

void Button::init() {
    fontPtr = TTF_OpenFont("fonts/Proton.ttf", 64);
}

void Button::Render() {
    TTF_TextEngine* textEngine = TTF_CreateRendererTextEngine(mRenderer);
    TTF_CreateText(textEngine, fontPtr, text.c_str(), text.length());
}
