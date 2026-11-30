#pragma once

#include "mm/mm.h"

class CGameObjectContainer;
class CGameWorldObjectManager;

enum EUpdateQueue : int32_t
{
    QueuePreUpdate = 0x0,
    QueuePostUpdate = 0x1,
    QueueParallellToRender = 0x2,
    QueueUpdateRender = 0x3,
    NofQueues = 0x4,
};

class SUpdateQueuePrio
{
    EUpdateQueue m_Queue;
    unsigned int m_Prio;
};

class __declspec(align(4)) SUpdateQueueHandle
{
    EUpdateQueue m_Queue;
    unsigned __int16 m_Handle;
};

class SUpdateContexts;
class SGameObjectRenderContext;
class CGameAreaSetSystem;
class CAmmunition;



class CGameState {
public:

	enum EGameState : __int32
	{
		E_GAME_INSTALL = 0x0,
		E_GAME_INIT = 0x1,
		E_GAME_LOAD = 0x2,
		E_GAME_RUN = 0x3,
		E_GAME_STARTUP = 0x4,
		NOF_GAME_STATES = 0x5,
	};


	static bool& m_InMainMenu;
	static EGameState& m_State;
};

class CGame {
public:

};

class IGameWorld
{
public:
	virtual ~IGameWorld() = 0;
    virtual void DestroyAfterDelay(boost::shared_ptr<CGameObject>, float, bool) = 0;
    virtual void DestroyAfterDistance(boost::shared_ptr<CGameObject>, float, bool) = 0;
    virtual void ClearRemoveQueue() = 0;
    virtual void Pause(bool) = 0;
    virtual CGameObjectContainer* CreateObjectContainer() = 0;
    virtual void DestroyObjectContainer(CGameObjectContainer*) = 0;
    virtual CGameWorldObjectManager* GetObjectManager() = 0;
    virtual void RegisterUpdateFunction(bool(__fastcall*)(CGameObject**, const void*), CGameObject*, SUpdateQueuePrio, bool) = 0;
    virtual bool IsUpdateFunctionRegistered(SUpdateQueueHandle, CGameObject*, bool(__fastcall*)(CGameObject**, const void*)) = 0;
    virtual void UnregisterUpdateFunction(SUpdateQueueHandle) = 0;
    virtual int GetUpdateQueuePrio(SUpdateQueueHandle) = 0;
    virtual void PrepareUpdateQueue() = 0;
    virtual void UpdatePreSim(SUpdateContexts*) = 0;
    virtual void UpdateParallellToRender(SUpdateContexts*) = 0;
    virtual void UpdateLoadingAndSpawning(SUpdateContexts*, unsigned int) = 0;
    virtual void UpdatePostSim(SUpdateContexts*) = 0;
    virtual void UpdateRender(SGameObjectRenderContext*) = 0;
    virtual float GetRenderDTF() = 0;
    virtual bool IsPaused() = 0;
    virtual bool IsInGameStateRun() = 0;
    virtual void TeleportToStartPosition(const CMatrix4f*) = 0;
    virtual void TeleportToRestartPoint(unsigned __int64) = 0;
    virtual void ResetGameData(bool) = 0;
    virtual unsigned __int64 SaveProfileData(unsigned __int8*, unsigned __int64) = 0;
    virtual unsigned __int64 LoadProfileData(unsigned __int8*, unsigned __int64) = 0;
    virtual void ClearProfileData() = 0;
    virtual void LoadGameObjectOnCreate(CGameObject*) = 0;
    virtual void SaveGameObjectOnDestroy(CGameObject*) = 0;
    virtual unsigned __int64 GetDataToSave(unsigned __int8*, unsigned __int64) = 0;
    virtual unsigned __int64 SetDataFromSave(unsigned __int8*, unsigned __int64) = 0;
    virtual CSaveContext* GetSaveContext() = 0;
    virtual bool IsValidMissionId(unsigned int) = 0;
    virtual bool IsMissionActive(unsigned int) = 0;
    virtual void EnterGameWorldLoading() = 0;
    virtual bool IsGameWorldLoadingPositionSet() = 0;
    virtual void TeleportPlayer(const CMatrix4f*, const NEvent::CSendEvent<void, void, void, void, void>*, const CHashString*, bool, bool, bool, bool, bool) = 0;
    virtual bool IsTeleporting() = 0;
    virtual const CMatrix4f* GetLatestTeleportTransform() = 0;
    virtual void ForcePositionOnPhysics(CMatrix4f*) = 0;
    virtual bool IsPlayerGameObject(CGameObject*) = 0;
    virtual void ResourcePreReCreate(const unsigned int, unsigned int, const char*) = 0;
    virtual void ResourcePostReCreate(const unsigned int, unsigned int, const char*) = 0;
    virtual bool IsSpawning() = 0;
    virtual CGameAreaSetSystem* GetAreaSetSystem() = 0;
    virtual void CancelSpawningFromLocation(unsigned int) = 0;
    virtual const CHashString* GetTeleportToRegionId() = 0;
    virtual void SetTimePlayed(const __int64*) = 0;
    virtual const __int64* GetTimePlayed() = 0;
    virtual void TickTimePlayed() = 0;
    virtual void SetUpdateRenderStage(unsigned int) = 0;
    virtual void WaitForUpdateRenderStage(unsigned int) = 0;
};

class __declspec(align(8)) CGameWorld : public IGameWorld
{
public:
    float m_RenderDTF;
    std::vector<CAmmunition*> m_SpawnedAmmunition;
    char pad[2627140];
};

inline SMETHODV(0x1402121B0, 0x141DC8130, bool, IsGuiOccludingMainDraw()) // Updated

MMASSERT(CGameWorld, 0x281678);
MMASSERT(IGameWorld, 0x8);