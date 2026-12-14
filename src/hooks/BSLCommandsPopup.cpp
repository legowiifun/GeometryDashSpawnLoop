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
    if ((Mod::get()->getSettingValue<std::string>("loopVersion")) == "separate buttons") {
        this->setUserFlag("adding-buttons"_spr, true);
        EditorCommandsPopup::addCommandButton("Minimal Spawn Loop", EditorCommand::CreateLoop);
        EditorCommandsPopup::addCommandButton("Boilerplate Spawn Loop", EditorCommand::CreateLoop);
        this->setUserFlag("adding-buttons"_spr, false);
        EditorCommandsPopup::layoutCommandButtons();
    }
}

void BSLCommandsPopup::addCommandButton(const char* p0, EditorCommand p1) {
    EditorCommandsPopup::addCommandButton(p0, p1);
    if (!this->getUserFlag("adding-buttons"_spr)) {
        return;
    }
    CCNode* btn = getLastButton();
    if (!btn) {
        return;
    }
    if (btn->getID().empty()) {
        btn->setID(fmt::format("{}"_spr, geode::utils::string::toLower(geode::utils::string::replace(p0, " ", "-"))));
    }
}

void BSLCommandsPopup::onCommand(cocos2d::CCObject* sender) {
    CCNode* node=(CCNode*)sender;
    BSLEditorUI* UI = (BSLEditorUI*)m_editorUI;
    if (node) {
        if (node->getID() == "minimal-spawn-loop"_spr) {
            UI->optLoop();
            return;
        }
        if (node->getID() == "boilerplate-spawn-loop"_spr) {
            UI->bpLoop();
            return;
        }
    }
    EditorCommandsPopup::onCommand(sender);
}