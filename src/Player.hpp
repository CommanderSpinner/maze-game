#pragma once

#include "Character.hpp"
#include "InputManager.hpp"
#include "Global.hpp"

class Player :  public Character {
private: 
    InputManager& input;
    Animation walkDir[4] = { // down, left, right, up
        {0, 0, 4, 48, 48, 0.1f}, {1, 0, 4, 48, 48, 0.1f},
        {2, 0, 4, 48, 48, 0.1f}, {3, 0, 4, 48, 48, 0.1f}
    };

    void handleInput() {
        if (input.isMovingDown()) {
            movement.y += speed;
        }

        if (input.isMovingUp()) {
            movement.y -= speed;
        }

        if (input.isMovingLeft()) {
            movement.x -= speed;
            
        }

        if (input.isMovingRight()) {        
            movement.x += speed;
            
        }


    }
public:
    Player(InputManager& im) :  Character({50.f, 50.f}), input(im) {
        setTexture(Global::playerTexturePath);
        sprite.setScale({0.8f, 0.8f}); // set scale down for player to fit between tiles
        type = entityType::PLAYER;
        setAnimation(walkDir[0]);
    }
    
    void update(float deltaTime) override {
        if (movement.x < 0) setAnimation(walkDir[1]);
        else if (movement.x > 0) setAnimation(walkDir[2]);
        else if (movement.y < 0) setAnimation(walkDir[3]);
        else if (movement.y > 0) setAnimation(walkDir[0]);
        else currentAnimation->reset(); // standing still

        Character::update(deltaTime);
        handleInput();
    }
    
};