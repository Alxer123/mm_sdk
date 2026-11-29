#pragma once


#include "hkMemoryAllocator.h"

struct hkContainerTempAllocator
{
	struct Allocator : public hkMemoryAllocator
	{

	};
};


struct hkContainerHeapAllocator
{
	struct Allocator : public hkMemoryAllocator
	{

	};
};


struct hkContainerDebugAllocator
{
	struct Allocator : public hkMemoryAllocator
	{

	};
};