
#include<GameLayer.h>



bool GameLayer::init() {

    if (!Layer::init())
    {
        return false;
    }
    Size  visibleSize = Director::getInstance()->getVisibleSize();
    Vec2 origin = Director::getInstance()->getVisibleOrigin();


    ground = make_shared<Decoration>(this, "ground.png");

    
    cactus = make_shared<Enemy>(this, "cactus1.png");
    cactus->setposition(visibleSize.width / 2 + 200, visibleSize.height / 5 + 60);

    ptr = make_shared<Enemy>(this, "ptera.png");
    ptr->setposition(visibleSize.width / 2 + 300, visibleSize.height / 3 + 100);
    ptr->setdynamic(false);

    dino = make_shared<Dino>(this);
    dino->setposition(visibleSize.width / 2 - 300, visibleSize.height / 3 + 50);


    auto listener = EventListenerKeyboard::create();
    listener->onKeyPressed = CC_CALLBACK_2(GameLayer::onKeyPressed, this);
    _eventDispatcher->addEventListenerWithSceneGraphPriority(listener, this);

    return true;
}

void GameLayer::onKeyPressed(cocos2d::EventKeyboard::KeyCode keyCode, cocos2d::Event* event)
{
    if (keyCode == EventKeyboard::KeyCode::KEY_UP_ARROW) {
        dino->move();
    }
}