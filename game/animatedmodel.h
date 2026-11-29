#pragma once

#include "events.h"
#include "model.h"
#include "characterbase.h"

class CAnimatedModel : NEvent::CEventHandler
{
public:
	char pad_10[256];
	NCharacterSystem::CAnimationControl* m_AnimationController;
	char pad_118[2632];
	NModelSystem::CModelInstance* m_ModelInstances[16];
	bool m_ModelVisible[16];
	char pad_BF0[256];

	CMETHOD(0x1406C55F0, 0x14231C800, bool, DoAct(const CHashString* act), act) // Updated
	CMETHOD(0x1406BC320, 0x142312E70, bool, DoAct(const CHashString* act, const CHashString* layer_name), act, layer_name) // Updated
};

MMASSERT(CAnimatedModel, 0xCF0);