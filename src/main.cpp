#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(GDPSMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        auto spr = CircleButtonSprite::createWithSpriteFrameName(
            "GJ_optionsBtn_001.png", 1.0f, CircleBaseColor::Gold, CircleBaseSize::MediumAlt
        );
        auto btn = CCMenuItemSpriteExtra::create(
            spr, this, menu_selector(GDPSMenuLayer::onOpenModHub)
        );
        btn->setID("gdps1000-modhub-btn");

        if (auto menu = this->getChildByID("bottom-menu")) {
            menu->addChild(btn);
            menu->updateLayout();
        }
        return true;
    }

    void onOpenModHub(CCObject*) {
        geode::createQuickPopup(
            "GDPS1000 Mod Hub",
            "<cy>FREE:</c> 1/2 мода, лимит 100 скачиваний, Globed Lite\n"
            "<cp>PREMIUM (100 монет):</c> Полный мод, ИИ-генератор, 1000 скачиваний, Globed Full",
            "Закрыть",
            "Открыть Hub",
            [](auto, bool btn2) {
                if (btn2) {
                    web::openLinkInBrowser("https://fhgdps.com");
                }
            }
        );
    }
};
