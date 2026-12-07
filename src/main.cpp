
#include <Geode/Geode.hpp>
#include <Geode/modify/PauseLayer.hpp>

using namespace geode::prelude;

class $modify(MegaPauseLayer, PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();

        auto winSize = CCDirector::sharedDirector()->getWinSize();

        auto sprite = ButtonSprite::create(
            "MEGA INTERFACE",
            "goldFont.fnt",
            "GJ_button_01.png",
            0.75f
        );

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(MegaPauseLayer::onMegaInterface)
        );

        auto menu = CCMenu::create();
        menu->addChild(button);
        menu->setPosition({winSize.width / 2.f, 42.f});

        this->addChild(menu, 100);
    }

    void onMegaInterface(CCObject*) {
        FLAlertLayer::create(
            "MEGA INTERFACE",
            "Bienvenue dans ton catalogue ! "
            "Les dossiers d'objets arrivent bientôt.",
            "OK"
        )->show();
    }
};
