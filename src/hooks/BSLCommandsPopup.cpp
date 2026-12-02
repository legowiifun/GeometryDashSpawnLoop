#include "BSLCommandsPopup.hpp"

cocos2d::CCNode* BSLCommandsPopup::getLastButton() {
    CCNode* I1=getChildByIDRecursive("content-layer");
    if (I1==nullptr) {
        return nullptr;
    }
    CCNode* I2=I1->getChildByIndex(0);
    if (I2==nullptr) {
        return nullptr;
    }
    return I2->getChildByIndex(-1);
}

void BSLCommandsPopup::onBuildWindowContent() {
    EditorCommandsPopup::onBuildWindowContent();
    geode::log::debug("OnBuildWindowContent called");
    if ((Mod::get()->getSettingValue<std::string>("loopVersion")) == "separate buttons") {
        addCommandButton("minimal spawn loop",EditorCommand::CreateLoop);
        addCommandButton("boilerplate spawn loop",EditorCommand::CreateLoop);
        onWindowResized();
    }
}

void BSLCommandsPopup::addCommandButton(const char *p0, EditorCommand p1) {
    EditorCommandsPopup::addCommandButton(p0, p1);
    CCNode* btn=getLastButton();
    geode::log::debug("Adding command button: p0={}",p0);
    if (btn==nullptr) {
        return;
    }
    if (btn->getID()=="") {
        btn->setID(""_spr+std::string(p0));
    }
}

void BSLCommandsPopup::onCommand(cocos2d::CCObject *sender) {
    CCMenuItemSpriteExtra* sprite=(CCMenuItemSpriteExtra*)sender;
    BSLEditorUI* UI = (BSLEditorUI*)m_editorUI;
    if (sprite!=nullptr) {
        if (sprite->getID()=="minimal spawn loop"_spr) {
            UI->optLoop();
            return;
        }
        if (sprite->getID()=="boilerplate spawn loop"_spr) {
            UI->bpLoop();
            return;
        }
    }
    EditorCommandsPopup::onCommand(sender);

}