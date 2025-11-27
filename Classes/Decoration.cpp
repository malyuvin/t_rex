
#include "Decoration.h"

Decoration::Decoration(Layer* layer, std::string name) {
	sprite = Sprite::create(name);
	sprite->setPosition(Vec2(origin.x + visibleSize.width / 2 , origin.y + visibleSize.height / 2));
	layer->addChild(sprite);
}



void Decoration::setposition(int x, int y) {
	sprite->setPosition(Vec2(origin.x + visibleSize.width / 2 + x, origin.y + visibleSize.height / 2 + y));
}



