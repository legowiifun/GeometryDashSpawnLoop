/**
 * Include the Geode headers.
 */
#include <Geode/Geode.hpp>
#include <Geode/modify/EditorCommandsPopup.hpp>
#include <Geode/modify/EditorUI.hpp>
#include <Geode/Enums.hpp>
#include "../main.cpp"

 /**
  * Brings cocos2d and all Geode namespaces to the current scope.
  */
using namespace geode::prelude;

class $modify(BSLEditorUI, EditorUI) {
	/*
	* Create a spawn trigger with various properties
	*/
	void createSpawnTrigger(bool isSpawnTriggered, bool isMultiTriggered, int group, 
		int targetGroupID, float spawnTriggerDelay, bool spawnOrdered, CCPoint p, bool isTouchTriggered);
	/*
	* Create a stop trigger with various properties
	*/
	void createStopTrigger(int targetGroupID, CCPoint p);
	/*
	* Create a spawn loop
	* can create any type of spawn loop
	*/
	void loopCreate(loopType lt);
    // used for button callbacks
    void optLoop();
    void bpLoop();
	//HOOKS: 
	//Create a spawn loop
	void createLoop();
    
};