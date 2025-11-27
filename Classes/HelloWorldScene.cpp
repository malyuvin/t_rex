#include "HelloWorldScene.h"


USING_NS_CC;

Scene* Trex::createScene()
{
    auto scene = Scene::createWithPhysics();
    scene->getPhysicsWorld()->setDebugDrawMask(PhysicsWorld::DEBUGDRAW_NONE);

    scene->getPhysicsWorld()->setGravity(Vect(0, -200.0));
    scene->getPhysicsWorld()->setDebugDrawMask(PhysicsWorld::DEBUGDRAW_ALL);

    auto game = GameLayer::create();
    game->SetPhysicsWorld(scene->getPhysicsWorld());
    scene->addChild(game);
    
    /*auto back = Background::create();
    scene->addChild(back);*/



   

   //auto layer = Trex::create();
   // layer->SetPhysicsWorld(scene->getPhysicsWorld());
   // scene->addChild(layer, 0);



    auto Layer1 = cocos2d::LayerColor::create(Color4B(0, 255, 0, 255));
    scene->addChild(Layer1, -3);

   

    return scene;
   
}

// Print useful error message instead of segfaulting when files are not there.
static void problemLoading(const char* filename)
{
    printf("Error while loading: %s\n", filename);
    printf("Depending on how you compiled you might have to add 'Resources/' in front of filenames in HelloWorldScene.cpp\n");
}

// on "init" you need to initialize your instance
bool Trex::init()
{


    //////////////////////////////
    // 1. super init first
    if (!Layer::init())
    {
        return false;
    }

    //abc = new Dino;//memoraly
    //this->addChild(abc);



    Size  visibleSize = Director::getInstance()->getVisibleSize(); // auto = Size;
    Vec2 origin = Director::getInstance()->getVisibleOrigin();

    

    

    ++score;
    tempScore = StringUtils::format("%i", score);

    scoreLabel = Label::createWithTTF(tempScore.c_str(), "fonts/Marker Felt.ttf", 33);
    scoreLabel->setColor(Color3B::WHITE);
    scoreLabel->setPosition(Point(visibleSize.width / 2 - 100, visibleSize.height - 22));

    this->scheduleUpdate(); // вмикає виклик update(dt)

    this->addChild(scoreLabel);

    Dino *dino = new Dino(this);

    Dino *dino2 = new Dino(this);
    dino2->setposition(150, 150);

    auto contactListener = EventListenerPhysicsContact::create();
    contactListener->onContactBegin = CC_CALLBACK_1(Trex::onContactBegin, this);
    this->getEventDispatcher()->addEventListenerWithSceneGraphPriority(contactListener, this);
    

    /*rex->runAction(rexJump);*/

    
    


    /*auto rexMove = MoveBy::create(2, Vec2(50, 100));

    rex->runAction(rexMove);*/
   
   /* auto mySprite = Sprite::create("man.png");
    mySprite->setPosition(Vec2(origin.x + visibleSize.width/2, origin.y + visibleSize.height/2));
    auto mySprite_body = PhysicsBody::createBox(mySprite->getContentSize(), PhysicsMaterial(0.5f, 1.0f, 0.3f));
    mySprite_body->setLinearDamping(0.3f);
    mySprite_body->setDynamic(true);
    mySprite->setPhysicsBody(mySprite_body);
    mySprite->setScale(0.5f);
    
    this->addChild(mySprite);*/
   
   
    return true;
}


void Trex::update(float dt)
{

    score += dt * 100; // збільшуємо score пропорційно часу
    scoreLabel->setString(StringUtils::format("Score: %d", (int)score));


}

//void count_scores() {
//    
//    ++score;
//    std::string tempScore = StringUtils::format("%i", score);
//    scoreLabel->setString(tempScore.c_str());
//
//}


bool Trex::onContactBegin(PhysicsContact& contact)
{
    auto nodeA = contact.getShapeA()->getBody()->getNode();
    auto nodeB = contact.getShapeB()->getBody()->getNode();
    int coll_A = nodeA->getPhysicsBody()->getCollisionBitmask();
    int cat_A = nodeA->getPhysicsBody()->getCategoryBitmask();
    int cont_A = nodeA->getPhysicsBody()->getContactTestBitmask();
    int coll_B = nodeB->getPhysicsBody()->getCollisionBitmask();
    int cat_B = nodeB->getPhysicsBody()->getCategoryBitmask();
    int cont_B = nodeB->getPhysicsBody()->getContactTestBitmask();

    /*nodeB->removeFromParentAndCleanup(true);
    nodeA->removeFromParentAndCleanup(true);*/
    if (nodeA && nodeB)
    {
          
        if ((cat_A  & cont_B) || (cat_A & cont_B))
        {
            auto moveRex = MoveBy::create(1, Vec2(-200, 0));

            rex->runAction(moveRex);
        }
      
        /*else if (((nodeA->getPhysicsBody()->getCollisionBitmask() == 3) && (nodeB->getPhysicsBody()->getCollisionBitmask() == 2)) || ((nodeA->getPhysicsBody()->getCollisionBitmask() == 2) && (nodeB->getPhysicsBody()->getCollisionBitmask() == 3)))
        {

            if (nodeA->getTag() == 2)
            {

                nodeB->removeFromParentAndCleanup(true);
            }
            else if (nodeB->getTag() == 1)
            {
                nodeA->removeFromParentAndCleanup(true);
            }
        }*/
    }
    return true;
}

void Trex::menuCloseCallback(Ref* pSender)
{
    //Close the cocos2d-x game scene and quit the application
    Director::getInstance()->end();

    /*To navigate back to native iOS screen(if present) without quitting the application  ,do not use Director::getInstance()->end() as given above,instead trigger a custom event created in RootViewController.mm as below*/

    //EventCustom customEndEvent("game_scene_close_event");
    //_eventDispatcher->dispatchEvent(&customEndEvent);


}
