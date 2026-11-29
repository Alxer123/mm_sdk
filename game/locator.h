#pragma once

#include <cstdint>
#include "go/go.h"

enum ELocale :int32_t
{
	LOCALE_ENGLISH = 0x0,
	LOCALE_FRENCH = 0x1,
	LOCALE_ITALIAN = 0x2,
	LOCALE_GERMAN = 0x3,
	LOCALE_SPANISH_CASTILIAN = 0x4,
	LOCALE_SPANISH_LATIN = 0x5,
	LOCALE_RUSSIAN = 0x6,
	LOCALE_POLISH = 0x7,
	LOCALE_BRAZILIAN_PORTUGUESE = 0x8,
	LOCALE_JAPANESE = 0x9,
	NOF_LOCALES = 0xA,
};

class CLocator
{
public:
	char pad_0[64];
	ELocale m_CurrentLocale;
	char pad_44[4];

	CMETHOD(0x1409C2700, 0x14298E9A0, const char*, GetLocalizedStringRaw(int64_t key), key); // Updated
	CMETHOD(0x1409CDA70, 0x14299A8D0, void, AddSystemString_uint(uint32_t key, const std::string text)); // Updated
};

MMASSERT(CLocator, 0x48);