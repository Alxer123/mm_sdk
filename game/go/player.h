#pragma once

#include "mm/game/events.h"
#include "avatar.h"

class CPlayer : public NEvent::CEventHandler, public CAvatar
{
public:
	char pad_0x68[1024];	//0x68


	inline CMETHOD(0x1404C67E0, 0x1420DEAC0, void, UpdateController(float dt), dt); // Updated
};