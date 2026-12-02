/**
 * Include the Geode headers.
 */
#include <Geode/Geode.hpp>
#include <Geode/modify/EditorCommandsPopup.hpp>
#include <Geode/modify/EditorUI.hpp>
#include <Geode/Enums.hpp>

 /**
  * Brings cocos2d and all Geode namespaces to the current scope.
  */
using namespace geode::prelude;

enum loopType {
	robtop, optimized, boilerplate
};