#pragma once

#include "damageable.h"
#include "vehicle.h"
#include "mm/game/animatedmodel.h"
#include "mm/game/characterbase.h"

class CVehicle;
class CInventory;


class CCharacter : public CDamageable, public NCharacterSystem::CCharacterBase, public IPhysicsGameObjectListenable
{
public:
	virtual ~CCharacter() = 0;
	virtual IPfxInstance get_pfx_instance() = 0;

	char pad_3B8[5992];
	CAnimatedModel m_AnimatedModel;
	char pad_2810[2720];

	CVector3f* GetPosition() {
		return (CVector3f*)((uintptr_t)this + 0x208);
	}

	void Teleport(CVector3f targetCoords)
	{
		CMatrix4f targetMatrix;
		CVehicle* tVehicle = this->GetVehiclePtr();
		CGameObject* pTargetGO = nullptr;

		if (tVehicle) {
			pTargetGO = tVehicle;
			tVehicle->SetVelocity(CVector3f()); // Stop momentum
			tVehicle->GetTransform(&targetMatrix);
		}
		else {
			pTargetGO = this;
			this->ForceNeutralState(); // Safe state
			this->GetTransform(&targetMatrix);
		}

		targetMatrix.SetPosition(targetCoords);
		pTargetGO->SetTransform(&targetMatrix);
	}

	CMETHODV(0x140139C00, 0x141CD69B0, void, ForceNeutralState()) // Updated
	CMETHODV(0x1400EEA40, 0x141C82910, CVehicle*, GetVehiclePtr()) //Updated
	CMETHOD(0x140600290, 0x14223C9C0, void, SetLinkTarget(CGameObject* link_target)) // Updated
	SMETHOD(0x140179F90, 0x141D1BAE0, CGameObject*, FindBestTarget(CCharacter* pPlayer, float a2, float a3, float a4, char a5, char a6, float a7), pPlayer, a2, a3, a4, a5, a6, a7) // Updated
	SMETHOD(0x140176C50, 0x141D18520, int64_t, GetPotentialTargets(CCharacter* pPlayer, float a2, float a3, float a4, char a5, int maxTargets, int64_t a7), pPlayer, a2, a3, a4, a5, maxTargets, a7) // Updated
	CMETHODV(0x1400CE120,0x141C59CB0, CInventory*, GetInventory()) // Updated
	SMETHOD(0x1403DE410, 0x141FD8530, int, GetScrapResourceId(CInventory* pPlayerInventory), pPlayerInventory) // Updated
	SMETHOD(0x1401D40E0, 0x141D83750, float, GetEconomyResourceAmount(int resourceId), resourceId) // Updated
	SMETHOD(0x1401E8060, 0x141D9AD90, void, SetEconomyResource(int resourceId, float amount, bool bShowUI, uint32_t contextHash), resourceId, amount, bShowUI, contextHash) // Updated
	//CMETHOD(0x1400ED0B0, 0x141C807B0, bool, DoAct(const CHashString* act), act) // Updated
	//CMETHOD(0x1400CD8C0, 0x141C59330, bool, DoAct(const CHashString* act, const CHashString* layer_name), act, layer_name) // Updated
	CMETHOD(0x1400ECF30, 0x141C80620, void, SetModel(int model_index, NModelSystem::CModelInstance* new_model_instance, bool immediately), model_index, new_model_instance, immediately) // Updated
	CMETHOD(0x14013F200, 0x141CDC7C3, void, SetModel(int model_index, const char* model_name, unsigned int limb_name_hash, bool immediately), model_index, model_name, limb_name_hash, immediately); // Updated
	CMETHOD(0x1400CDA90, 0x141C59540, void, SetAiEntityEnabled(bool enable), enable) // Updated
};

class CInventory {
	char pad_0[80];
public:
	CMETHOD(0x140401360, 0x142000140, bool, ContainsItem(CHashString* item_id), item_id);
};

MMASSERT(CCharacter, 0x32B0);
MMASSERT(CInventory, 0x50);
