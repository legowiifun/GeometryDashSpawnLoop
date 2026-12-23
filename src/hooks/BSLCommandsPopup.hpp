/**
 * Include the Geode headers.
 */
#include <Geode/Geode.hpp>
#include <Geode/modify/EditorCommandsPopup.hpp>
#include <Geode/modify/EditorUI.hpp>
#include <Geode/Enums.hpp>
#include "BSLEditorUI.hpp"

 /**
  * Brings cocos2d and all Geode namespaces to the current scope.
  */
using namespace geode::prelude;

class $modify(BSLCommandsPopup, EditorCommandsPopup) {
    struct Fields {
        bool creatingMyButtons = false;
    };
    /**
    A utility function to get the last button
     */
    CCNode* getLastButton();

    //HOOKS: 
    void onBuildWindowContent();
    void addCommandButton(char const* p0, EditorCommand p1);
    void onCommand(cocos2d::CCObject* sender);
};