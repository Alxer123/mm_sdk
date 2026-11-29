#pragma once

#include "go/player.h"
#include "mm/core/resource.h"
#include "mm/core/animation/skeleton.h"

class CCharacter;

class IPfxCharacter
{
public:
	virtual ~IPfxCharacter() = 0;
	virtual class CCharacter* GetPfxGameObject() = 0;
};

namespace NCharacterSystem
{
	class CCharacterBase : public IPfxCharacter, public CRtti
	{
	public:
		char pad_10[8];               // 0x10
		CMatrix4f m_WorldMatrix;        // 0x18
		CMatrix4f m_PreviousTransform;  // 0x58
		CMatrix4f m_HipAdjustment;      // 0x98
		CQuaternion m_Q0;               // 0xD8
		CQuaternion m_Q1;               // 0xE8
		CVector3f m_T0;                 // 0xF8
		CVector3f m_T1;
		char pad_110[224];

		CMETHOD(0x140640930, 0x142287340, void, RotateInstantly(float yaw), yaw) // Updated
	};

	class CCharacterManagerBase {
	public:
		virtual ~CCharacterManagerBase() = 0;

		char pad_8[16];
		std::vector<NCharacterSystem::CCharacterBase*> m_AllCharacters;

		CMETHODV(0x14007AB00, 0x141BFB3C0, std::vector<NCharacterSystem::CCharacterBase*>*, GetAllCharacters()) // Updated
	};

	class CAnimationControl {
	public:
		char pad_0[64];
		TResourceCachePtr<NAnimationSystem::CSkeletonImpl> m_Skeleton;
		char pad_48[128];
	};
}

MMASSERT(NCharacterSystem::CCharacterBase, 0x1F0);
MMASSERT(NCharacterSystem::CCharacterManagerBase, 0x30);
MMASSERT(IPfxCharacter, 0x8);
MMASSERT(NCharacterSystem::CAnimationControl, 0xC8);