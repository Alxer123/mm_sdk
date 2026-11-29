#pragma once

#include <stdint.h>

struct SCallbackInfo;

struct SResourceInfo
{
	void* m_Resource;				//0x00 the loaded object (CSkeletonImpl, CModel, ...)
	void* m_UserCtx;				//0x08
	uint32_t m_ExtensionHash;		//0x10
	uint32_t m_PathHash;			//0x14
	uint16_t m_Timestamp;			//0x18
	uint16_t m_RefCount;			//0x1A
	uint8_t m_LockCount;			//0x1C
	char pad_1D[3];					//0x1D
	SCallbackInfo* m_ReloadCallbacks;	//0x20
};


class SResourceCache
{
public:
	char pad_0[0x50];				//0x00 m_CreateInfo, m_Creators
	uint16_t m_NumResources;		//0x50
	char pad_52[6];					//0x52
	SResourceInfo* m_Resources;		//0x58 array, one SResourceInfo per resource
	char pad_60[0x88];				//0x60 empty-lists, handles, allocators, paths, hash tables, locks, callbacks
};


struct SResourceHandle
{
	uint16_t m_Index;				//0x00 index into SResourceCache::m_Resources
	uint16_t m_Timestamp;			//0x02
	char pad_4[4];					//0x04
	SResourceCache* m_ResourceCache;	//0x08
	void* m_UserCtx;				//0x10
};


template <typename T>
class TResourceCachePtr {
public:
	SResourceHandle* m_Handle;

	SResourceInfo* GetInfo() const
	{
		if (!m_Handle || !m_Handle->m_ResourceCache)
			return nullptr;

		SResourceCache* cache = m_Handle->m_ResourceCache;
		if (m_Handle->m_Index >= cache->m_NumResources || !cache->m_Resources)
			return nullptr;

		return &cache->m_Resources[m_Handle->m_Index];
	}

	T* Get() const
	{
		SResourceInfo* info = GetInfo();
		return info ? (T*)info->m_Resource : nullptr;
	}

	T* operator->() const { return Get(); }
	explicit operator bool() const { return Get() != nullptr; }
};