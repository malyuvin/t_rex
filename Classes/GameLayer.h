
#ifndef _Cactus_ 
#define _Cactus_

#include "cocos2d.h";
#include "Dino.h"
#include"Enemy.h"
#include"background.h"
#include"Decoration.h"
#include"memory"
USING_NS_CC;
using namespace std;

class GameLayer : public Layer {

public:



	virtual bool init();

	void SetPhysicsWorld(cocos2d::PhysicsWorld* world) { sceneWorld = world; };
	cocos2d::PhysicsWorld* sceneWorld;


	void onKeyPressed(EventKeyboard::KeyCode keyCode, Event* event);

	shared_ptr<Enemy>cactus;
	shared_ptr<Enemy>ptr;
	shared_ptr <Dino> dino;
	shared_ptr <Decoration> ground;
	


	CREATE_FUNC(GameLayer);
};



#endif 