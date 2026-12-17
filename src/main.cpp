#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(GD23MenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto winSize = CCDirector::sharedDirector()->getWinSize();

        auto versusSpr = ButtonSprite::create("Versus", "goldFont.fnt", "GJ_button_01.png", 0.7f);
        auto versusBtn = CCMenuItemSpriteExtra::create(
            versusSpr,
            this,
            menu_selector(GD23MenuLayer::onVersus)
        );

        auto mapSpr = ButtonSprite::create("The Map", "goldFont.fnt", "GJ_button_02.png", 0.7f);
        auto mapBtn = CCMenuItemSpriteExtra::create(
            mapSpr,
            this,
            menu_selector(GD23MenuLayer::onTheMap)
        );

        auto menu = CCMenu::create();
        menu->addChild(versusBtn);
        menu->addChild(mapBtn);
        menu->alignItemsVerticallyWithPadding(8.f);
        menu->setPosition({winSize.width - 75.f, winSize.height / 2.f});
        menu->setID("gd-2-3-unlocks-menu"_spr);

        this->addChild(menu);
        return true;
    }

    void onVersus(CCObject*) {
        FLAlertLayer::create(
            "Versus Mode (2.3)",
            "Режим <cy>Versus</c> активовано у клієнті Geometry Dash 2.3 Mod.",
            "OK"
        )->show();
    }

    void onTheMap(CCObject*) {
        FLAlertLayer::create(
            "The Map (2.3)",
            "Інтерфейс <cg>The Map</c> розблоковано у клієнті Geometry Dash 2.3 Mod.",
            "OK"
        )->show();
    }
};
