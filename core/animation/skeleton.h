#pragma once

#include "mm/core/havok/hkrefptr.h"
#include "mm/core/havok/hkaskeleton.h"
#include "mm/core/havok/hkapose.h"
#include "mm/core/havok/hkqstransformf.h"

class hkResource;
class hkaMirroredSkeleton;
class hkaBoneIndexMap;


namespace NAnimationSystem
{
	class CSkeletonImpl {
	public:
		hkRefPtr<hkResource> m_hkResource;
		hkaSkeleton* m_hkSkeleton;
		hkaMirroredSkeleton* m_hkMirroredSkeleton;
		hkaBoneIndexMap* m_hkMirrorFloatMap;
		hkaPose* m_Pose;
		void* m_PoseMemoryBlock;
		unsigned int* m_BoneIndexToHashedName;
		THashTable<int, unsigned int, unsigned short> m_BoneHashToIndex;
		int16_t* m_FloatSlotIndexToHashedName;
		hkTransformf* m_InverseBindPose;
	};
}