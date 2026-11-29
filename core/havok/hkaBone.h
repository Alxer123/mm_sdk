#pragma once


#include "hkStringPtr.h"
#include "hkBool.h"

class __declspec(align(8)) hkaBone
{
public:
	hkStringPtr m_name;
	hkBool m_lockTranslation;
};