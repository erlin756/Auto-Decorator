
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(AutoDecoratorMenu, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto menu = this->getChildByID("bottom-menu");
        if (!menu) return true;

        auto sprite = CCSprite::createWithSpriteFrameName(
            "GJ_likeBtn_001.png"
        );

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(AutoDecoratorMenu::openMenu)
        );

        menu->addChild(button);
        button->setID("auto-decorator-button"_spr);
        menu->updateLayout();

        return true;
    }

    void openMenu(CCObject*) {
        FLAlertLayer::create(
            "Auto Decorator",
            "Welcome! Decoration styles are coming soon.",
            "OK"
        )->show();
    }
};
