/** Comment this out - not needed anymore! I am keeping the file for keepsake, and in case it is needed in the future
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
        m_fields->creatingMyButtons=true;
        addCommandButton("minimal spawn loop",EditorCommand::CreateLoop);
        addCommandButton("boilerplate spawn loop",EditorCommand::CreateLoop);
        m_fields->creatingMyButtons=false;
        layoutCommandButtons();
    }
}

void BSLCommandsPopup::addCommandButton(const char *p0, EditorCommand p1) {
    EditorCommandsPopup::addCommandButton(p0, p1);
    if (!m_fields->creatingMyButtons) {
        return;
    }
    CCNode* btn=getLastButton();
    if (btn==nullptr) {
        return;
    }
    std::string name=std::string(p0);
    if (name=="minimal spawn loop") {
        btn->setID("minimal-spawn-loop"_spr);
    } else if (name=="boilerplate spawn loop") {
        btn->setID("boilerplate-spawn-loop"_spr);
    }
}

void BSLCommandsPopup::onCommand(cocos2d::CCObject *sender) {
    CCNode* node=(CCNode*)sender;
    BSLEditorUI* UI = (BSLEditorUI*)m_editorUI;
    if (node!=nullptr) {
        if (node->getID()=="minimal-spawn-loop"_spr) {
            UI->optLoop();
            return;
        }
        if (node->getID()=="boilerplate-spawn-loop"_spr) {
            UI->bpLoop();
            return;
        }
    }
    EditorCommandsPopup::onCommand(sender);
}
**/