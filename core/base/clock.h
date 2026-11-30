#pragma once

#include "mm/mm.h"

namespace Base
{
	class CClock
	{
	public:
		float m_FPS;
		float m_SPF;
		float m_RealFPS;
		float m_RealSPF;
		float m_UpdateSpeed;
		bool m_Stop;
		bool m_ForceToFps;
		unsigned int m_Time;
		unsigned int m_RealTimeAtUpdate;
		unsigned int m_PauseTimeAtUpdate;
		unsigned int m_PauseTime;
		unsigned __int64 m_GameTimeMicro;
		unsigned __int64 m_GameTimeMicroExcludePauseTime;
		unsigned __int64 m_ElapsedTime;
		unsigned __int64 m_LastCount;
		const unsigned __int64 m_CpuFrequency;
		float m_SPFWindow[1024];
		unsigned int m_SPFWindowIndex;
		float m_AverageTime;
		float m_MinTime;
		float m_MaxTime;


		CMETHOD(0x1409D22D0, 0x14299F8A0, unsigned int, GetGameTime(bool ignore_pause)); // Updated
		CMETHOD(0x1409D2310, 0x14299F8F0, uint64_t, GetGameTimeMicro(bool ignore_pause)); // Updated
	};

	inline SMETHODV(0x1409D2440, 0x14299FA70, uint64_t, WrappedCpuCounter()); // Updated
}

MMASSERT(Base::CClock, 0x1060);