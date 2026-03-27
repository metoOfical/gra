#include "oxygine-framework.h"
using namespace oxygine;

// Zasoby gry
Resources gameResources;

// Inicjalizacja przed główną inicjalizacją
void example_preinit() {}

// Główna inicjalizacja gry
void example_init()
{
    // Wczytanie zasobów z pliku XML
    gameResources.loadXML("res.xml");

    // Utworzenie sprite'a
    spSprite sprite = new Sprite;
    sprite->setResAnim(gameResources.getResAnim("img1")); // img1 z atlasu
    sprite->setPosition(100, 100);
    sprite->attachTo(getStage()); // Dołączenie do sceny

    // Obsługa zdarzeń dotyku
    sprite->addEventListener(TouchEvent::CLICK, [=](Event* ev)
    {
        logs::messageln("Sprite kliknięty!");
        sprite->addTween(Actor::TweenScale(1.5f), 300); // Animacja powiększenia
    });
}

// Aktualizacja co klatkę
void example_update()
{
    // Tu można dodać logikę gry
}

// Zniszczenie gry
void example_destroy()
{
    gameResources.free(); // Zwolnienie zasobów
}   
