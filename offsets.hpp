#pragma once
#include <cstdint>

namespace mc::offsets::live {
    inline constexpr std::uintptr_t kInGamePlayScreen_render_rva = 0xe88e40; // VA 0x7ff790b28e40
    inline constexpr std::uintptr_t kUIScene_render_rva = 0x6468a80; // VA 0x7ff796108a80
    inline constexpr std::uintptr_t kItemRegistry_find_rva = 0x31bf060; // VA 0x7ff792e5f060
    inline constexpr std::uintptr_t kItemRegistryRef_wrapper_rva = 0x31dca10; // VA 0x7ff792e7ca10
    inline constexpr std::uintptr_t kItem_getItem_rva = 0x326fa60; // VA 0x7ff792f0fa60
    inline constexpr std::uintptr_t kMinecraftUIRenderContext_ctor_rva = 0x6218080; // VA 0x7ff795eb8080
    inline constexpr std::uintptr_t kChatScreen_sendChat_call_rva = 0x16862b3; // VA 0x7ff7913262b3
    inline constexpr std::uintptr_t kMinecraftUIRenderContext_flushText_rva = 0x6219120; // VA 0x7ff795eb9120
    inline constexpr std::uintptr_t kInput_KeyStateRef_rva = 0x8f51e2; // VA 0x7ff7905951e2
    inline constexpr std::uintptr_t kInput_CursorRef_rva = 0x8f5584; // VA 0x7ff790595584
    inline constexpr std::uintptr_t kInput_LeftButtonRef_rva = 0x8f5061; // VA 0x7ff790595061
    inline constexpr std::uintptr_t kGameMode_attack_rva = 0x3a9a7b0; // VA 0x7ff79373a7b0
    inline constexpr std::uintptr_t kGameMode_slot14_rva = 0x3a99aa0; // VA 0x7ff793739aa0
    inline constexpr std::uintptr_t kPlayer_swing_rva = 0x35d33f0; // VA 0x7ff7932733f0
    inline constexpr std::uintptr_t kmoveHotbarSelection_rva = 0x2104990; // VA 0x7ff791da4990
    inline constexpr std::uintptr_t ksetSelectedSlot_rva = 0x357fab0; // VA 0x7ff79321fab0
    inline constexpr std::uintptr_t kdrawItemWrapper_rva = 0xe662270; // VA 0x7ff79e302270
    inline constexpr std::uintptr_t kitemStackCtorItem_rva = 0x326f940; // VA 0x7ff792f0f940
}

namespace mc::offsets::derived {
    inline constexpr std::uintptr_t kTlsRegistrySlot_rva = 0x13938ee8;
    inline constexpr std::uintptr_t kChatSendCallSite_rva = 0x16862b3;
    inline constexpr std::uintptr_t kChatSendTarget_rva = 0x160eff0;
    inline constexpr std::uintptr_t kInputKeyState_rva = 0x139d0c40;
    inline constexpr std::uintptr_t kInputCursor_rva = 0x13980910;
    inline constexpr std::uintptr_t kInputLeftButton_rva = 0x13980914;
    inline constexpr std::uintptr_t kItemRegistryMapHead = 0x98;
    inline constexpr std::uintptr_t kItemRegistryMapBuckets = 0xa8;
    inline constexpr std::uintptr_t kItemRegistryMapMask = 0xc0;
}

namespace mc::offsets::static_offsets {
    inline constexpr std::int32_t kClientInstance_getCamera = 0x288; // ClientInstance::getCamera
    inline constexpr std::int32_t kLevelRendererPlayer_getFovX = 0xff0; // LevelRendererPlayer::getFovX
    inline constexpr std::int32_t kLevelRendererPlayer_getFovY = 0x1004; // LevelRendererPlayer::getFovY
    inline constexpr std::int32_t kScreenContext_getGuiData = 0xa8; // ScreenContext::getGuiData
    inline constexpr std::int32_t kScreenContext_getClock = 0xb0; // ScreenContext::getClock
    inline constexpr std::int32_t kScreenContext_getTessellator = 0xb8; // ScreenContext::getTessellator
    inline constexpr std::int32_t kmce_MeshContext_getCamera = 0x18; // mce::MeshContext::getCamera
    inline constexpr std::int32_t kmce_MeshContext_getCurrentShaderColor = 0x30; // mce::MeshContext::getCurrentShaderColor
    inline constexpr std::int32_t kDimension_getWeather = 0x1c0; // Dimension::getWeather
    inline constexpr std::int32_t kDimension_getBlockSourceFromMainChunkSource = 0xc0; // Dimension::getBlockSourceFromMainChunkSource
}

namespace mc::offsets::fields {
    namespace ClientInstance {
        inline constexpr std::int32_t kgetCamera = 0x288;
        inline constexpr std::int32_t kvtable_slot_LocalPlayer = 13;
        inline constexpr std::int32_t kvtable_slot_GuiData = 190;
        inline constexpr std::int32_t kvtable_slot_grabMouse = 280;
        inline constexpr std::int32_t kvtable_slot_releaseMouse = 281;
        inline constexpr std::int32_t kvtable_slot_refocusMouse = 282;
        inline constexpr bool kguiData_getter_uses_out_param = false;
    }
    namespace LevelRendererPlayer {
        inline constexpr std::int32_t kgetFovX = 0xff0;
        inline constexpr std::int32_t kgetFovY = 0x1004;
    }
    namespace ScreenContext {
        inline constexpr std::int32_t kgetGuiData = 0xa8;
        inline constexpr std::int32_t kgetClock = 0xb0;
        inline constexpr std::int32_t kgetTessellator = 0xb8;
    }
    namespace mce_MeshContext {
        inline constexpr std::int32_t kgetCamera = 0x18;
        inline constexpr std::int32_t kgetCurrentShaderColor = 0x30;
    }
    namespace Dimension {
        inline constexpr std::int32_t kgetWeather = 0x1c0;
        inline constexpr std::int32_t kgetBlockSourceFromMainChunkSource = 0xc0;
    }
    namespace ItemStack {
        inline constexpr std::int32_t kitemWeak = 0x8;
        inline constexpr std::int32_t kitemUserData = 0x10;
        inline constexpr std::int32_t kitemBlock = 0x18;
        inline constexpr std::int32_t kitemAux = 0x20;
        inline constexpr std::int32_t kitemCount = 0x22;
        inline constexpr std::int32_t kitemWasPickedUp = 0x25;
        inline constexpr std::int32_t ksize = 0x80;
    }
    namespace LocalPlayer {
        inline constexpr std::int32_t kinventoryProxy = 0x5f8;
        inline constexpr std::int32_t kvtable_slot_getSelectedItem = 77;
    }
    namespace InventoryProxy {
        inline constexpr std::int32_t khasInventory = 0xb0;
        inline constexpr std::int32_t kinventory = 0xb8;
        inline constexpr std::int32_t kselectedSlot = 16;
    }
    namespace CompoundTag {
        inline constexpr std::int32_t kmapHeader = 0x8;
        inline constexpr std::int32_t kmapRoot = 0x8;
        inline constexpr std::int32_t knodeLeft = 0x0;
        inline constexpr std::int32_t knodeParent = 0x8;
        inline constexpr std::int32_t knodeRight = 0x10;
        inline constexpr std::int32_t knodeColor = 0x19;
        inline constexpr std::int32_t knodeKey = 0x20;
        inline constexpr std::int32_t knodeValue = 0x40;
        inline constexpr std::int32_t knodeStride = 0x60;
    }
    namespace ListTag {
        inline constexpr std::int32_t kelemType = 0x20;
        inline constexpr std::int32_t kfirst = 0x8;
        inline constexpr std::int32_t kend = 0x10;
    }
    namespace Tag {
        inline constexpr std::int32_t kpayload = 0x8;
        inline constexpr std::int32_t kvtable_slot_getId = 5;
        inline constexpr std::int32_t kvtable_slot_getId_alt = 25;
        inline constexpr std::int32_t kvtable_slot_write = 2;
    }
    namespace GuiData {
        inline constexpr std::int32_t kscreenSize = 0x40;
        inline constexpr std::int32_t kscaledSize = 0x50;
        inline constexpr std::int32_t kscale = 0x5c;
        inline constexpr std::int32_t kmultiplier = 0x60;
        inline constexpr std::int32_t kmessages = 0x178;
    }
    namespace GuiMessage {
        inline constexpr std::int32_t ksize = 0x118;
        inline constexpr std::int32_t ktext = 0x8;
        inline constexpr std::int32_t ktts = 0x50;
        inline constexpr std::int32_t kauthor = 0x70;
        inline constexpr std::int32_t kfull = 0x90;
        inline constexpr std::int32_t kxuid = 0xd8;
        inline constexpr std::int32_t kopt1 = 0x28;
        inline constexpr std::int32_t kopt1Has = 0x48;
        inline constexpr std::int32_t kopt2 = 0xb0;
        inline constexpr std::int32_t kopt2Has = 0xd0;
    }
    namespace ChatBox {
        inline constexpr std::int32_t kboxString = 0x18;
    }
    namespace ItemRegistry {
        inline constexpr std::int32_t ktlsContextOffset = 0x28f8;
        inline constexpr std::int32_t kmapHead = 0x98;
        inline constexpr std::int32_t kmapSize = 0xa0;
        inline constexpr std::int32_t knodeNext = 0x0;
        inline constexpr std::int32_t knodeName = 0x18;
        inline constexpr std::int32_t knodeItem = 0x48;
    }
    namespace MinecraftUIRenderContext {
        inline constexpr std::int32_t kvtable_slot_getLineLength = 1;
        inline constexpr std::int32_t kvtable_slot_drawDebugText = 4;
        inline constexpr std::int32_t kvtable_slot_fillRectangle = 16;
        inline constexpr std::int32_t kvtable_slot_drawText = 5;
        inline constexpr std::int32_t ktextApi = 5;
        inline constexpr std::int32_t ktextItemStride = 0x68;
        inline constexpr std::int32_t ktextItemColor = 0x40;
        inline constexpr std::int32_t ktextItemAlignment = 0x50;
        inline constexpr std::int32_t ktextItemMeasure = 0x54;
        inline constexpr std::int32_t ktextItemCaret = 0x5c;
        inline constexpr std::int32_t ktextItemFlags = 0x60;
        inline constexpr std::int32_t ktextItemVariant = 0x38;
    }
}
