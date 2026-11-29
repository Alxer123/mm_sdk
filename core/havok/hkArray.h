#pragma once


#include "hkContainerAllocators.h"


template <typename T>
class hkArrayBase
{
public:

	T* m_data;
	int m_size;
	int m_capacityAndFlags; // highest 2 bits indicate any special considerations about the allocation for the array
};


template <typename T, typename Allocator = hkContainerHeapAllocator>
class hkArray : public hkArrayBase<T>
{
public:

	typedef Allocator AllocatorType;
	friend class hkArrayUtil;

	typedef hkArray<T, hkContainerTempAllocator> Temp;
	typedef hkArray<T, hkContainerDebugAllocator> Debug;
	typedef hkArray<T, hkContainerHeapAllocator> Heap;
};
