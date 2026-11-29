#pragma once


#include "hkaskeleton.h"
#include "hkArray.h"
#include "hkQsTransformf.h"


class hkaPose
{
public:
	const hkaSkeleton* m_skeleton;
	hkArray<hkQsTransformf, hkContainerHeapAllocator> m_localPose;
	hkArray<hkQsTransformf, hkContainerHeapAllocator> m_modelPose;
	hkArray<unsigned int, hkContainerHeapAllocator> m_boneFlags;
	hkBool m_modelInSync;
	hkBool m_localInSync;
	hkArray<float, hkContainerHeapAllocator> m_floatSlotValues;
};