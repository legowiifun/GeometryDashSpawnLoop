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
/*class $modify(BSLPauseLayer, EditorPauseLayer) {
	// initialize the editorPauseLayer
	bool init(LevelEditorLayer* layer) {
		if (!EditorPauseLayer::init(layer)) {
			return false;
		}
		// if you want separate buttons, add them
		if ((Mod::get()->getSettingValue<std::string>("loopVersion")) == "separate buttons") {
			ButtonSprite* spr1 = ButtonSprite::create("minimal spawn loop", 30, true, "bigFont.fnt", "GJ_button_04.png", 30.f, 0.3f);
			CCMenuItemSpriteExtra* btn1 = CCMenuItemSpriteExtra::create(
				spr1, this, menu_selector(BSLPauseLayer::optLoop)
			);
			btn1->setID("minimal_spawn_loop_button"_spr);

			ButtonSprite* spr2 = ButtonSprite::create("boilerplate spawn loop", 30, true, "bigFont.fnt", "GJ_button_04.png", 30.f, 0.3f);
			CCMenuItemSpriteExtra* btn2 = CCMenuItemSpriteExtra::create(
				spr2, this, menu_selector(BSLPauseLayer::bpLoop)
			);
			btn2->setID("boilerplate_spawn_loop_button"_spr);

			CCNode* menu = getChildByID("small-actions-menu");
			CCNode* afterNode = static_cast<CCNode*>(menu->getChildren()->objectAtIndex(0));
			menu->insertBefore(btn1, afterNode);
			menu->insertBefore(btn2, afterNode);
			menu->updateLayout();
		}
		return true;
	}
};*/