#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>
#include <Geode/utils/web.hpp>

using namespace geode::prelude;

class $modify(GDPSMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        auto spr = CCSprite::createWithSpriteFrameName("GJ_creatorBtn_001.png");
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
            "<cy>FREE:</c> 1/2 Mod, 100 Downloads limit, Globed Lite\n"
            "<cp>PREMIUM (100 Coins):</c> Full Mod, AI Creator, 1000 DLs, Globed Full\n"
            "All Created by DXREGAMER (GD Account) send message its a report",
            "Close Info",
            "Open Hub",
            [](auto, bool btn2) {
                if (btn2) {
                    web::openLinkInBrowser("https://gdps100.ps.fhgdps.com/mod_maker.php");
                }
            }
        );
    }
};
