#pragma once

#include "go/player.h"
#include "mm/core/resource.h"
#include "mm/core/animation/skeleton.h"

class CCharacter;
class CPfxRigidBodyCharacterInstance;

class IPfxCharacter
{
public:
	virtual ~IPfxCharacter() = 0;
	virtual class CCharacter* GetPfxGameObject() = 0;
};

namespace NCharacterSystem
{
	class CCharacterController
	{

	};


	class __declspec(align(2)) CCharacterBase : public IPfxCharacter, public CRtti
	{
	public:
		TResourceCachePtr<NAnimationSystem::CSkeletonImpl> m_Skeleton;
		CMatrix4f m_WorldMatrix;        // 0x18
		CMatrix4f m_PreviousTransform;  // 0x58
		CMatrix4f m_HipAdjustment;      // 0x98
		CQuaternion m_Q0;               // 0xD8
		CQuaternion m_Q1;               // 0xE8
		CVector3f m_T0;                 // 0xF8
		CVector3f m_T1;					// 0x104
		CQuaternion m_RotationGoal;
		CVector3f m_AngularVelocity;
		float m_MaxAngularSpeed;
		float m_MaxAngularAcceleration;
		boost::shared_ptr<CPfxRigidBodyCharacterInstance> m_PfxCharacter;
		char m_Attachable[80];
		void* m_AttachedObject;
		CVector3f m_VelocityAnimation;
		CVector3f m_VelocitySteeringWS;
		CVector3f m_MeasuredLinearVelocity;
		float m_MeasuredWorldSpeed;
		CVector3f m_MeasuredAngularVelocity;
		boost::weak_ptr<NCharacterSystem::CCharacterController> m_ActiveController;
		CHashString NullId;
		uint8_t m_Gender;
		uint8_t m_AttachType;
		int8_t m_VelocitySet : 1;
		int8_t m_GameEventActor : 1;
		int8_t m_Initialized : 1;
		int8_t m_RotationGoalActive : 1;
		int8_t m_RotationEnabled : 1;
		int8_t m_Paused : 1;

		CMETHOD(0x140640930, 0x142287340, void, RotateInstantly(float yaw), yaw) // Updated
	};

	class CCharacterManagerBase {
	public:
		virtual ~CCharacterManagerBase() = 0;

		NCharacterSystem::CCharacterBase** m_CurrentCharacter;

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