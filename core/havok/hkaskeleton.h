#pragma once

#include "hkReferencedObject.h"
#include "hkStringPtr.h"
#include "hkArray.h"
#include "hkaBone.h"
#include "hkQsTransformf.h"
#include "hkLocalFrame.h"


class __declspec(align(8)) LocalFrameOnBone
{
	hkRefPtr<hkLocalFrame> m_localFrame;
	int16_t m_boneIndex;
};

class __declspec(align(8)) Partition
{
	hkStringPtr m_name;
	int16_t m_startBoneIndex;
	int16_t m_numBones;
};


class hkaSkeleton : public hkReferencedObject
{
public:
	hkStringPtr m_name;
	hkArray<short, hkContainerHeapAllocator> m_parentIndices;
	hkArray<hkaBone, hkContainerHeapAllocator> m_bones;
	hkArray<hkQsTransformf, hkContainerHeapAllocator> m_referencePose;
	hkArray<float, hkContainerHeapAllocator> m_referenceFloats;
	hkArray<hkStringPtr, hkContainerHeapAllocator> m_floatSlots;
	hkArray<LocalFrameOnBone, hkContainerHeapAllocator> m_localFrames;
	hkArray<Partition, hkContainerHeapAllocator> m_partitions;
};