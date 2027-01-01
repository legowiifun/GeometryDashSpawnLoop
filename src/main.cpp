#include "hooks/BSLEditorUI.hpp"
#include <raydeeux.tolerableeditorcommands/api.hpp>

// Add to the new system
$on_game(Loaded) {
  if ((Mod::get()->getSettingValue<std::string>("loopVersion")) == "separate buttons") {
    geode::Result res = TolerableEditorCommands::API::addEditorCommandWithSprite(
      "minimal-spawn-loop"_spr,
      "minimal spawn loop", 
      [](EditorUI* editorUI, CCMenuItemSpriteExtra* sender) {
        BSLEditorUI* myUI = (BSLEditorUI*)editorUI;
        myUI->optLoop();
      },
      geode::Ref(CCSprite::createWithSpriteFrameName("edit_eSpawnBtn_001.png"))
    );
    if (res.isErr()) {
      geode::log::error("ERROR! Failed to add minimal spawn loop button!");
    }
    geode::Result res2 = TolerableEditorCommands::API::addEditorCommandWithSprite(
      "boilerplate-spawn-loop"_spr,
      "boilerplate spawn loop", 
      [](EditorUI* editorUI, CCMenuItemSpriteExtra* sender) {
        BSLEditorUI* myUI = (BSLEditorUI*)editorUI;
        myUI->bpLoop();
      },
      geode::Ref(CCSprite::createWithSpriteFrameName("edit_eSpawnBtn_001.png"))
    );
    if (res2.isErr()) {
      geode::log::error("ERROR! Failed to add boilerplate spawn loop button!");
    }
  }
}