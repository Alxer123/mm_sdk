#pragma once


#include <stdint.h>
#include <xmmintrin.h>

//
//union __m128
//{
//	float m128_f32[4];
//	uint64_t m128_u64[2];
//	char m128_i8[16];
//	int16_t m128_i16[8];
//	int m128_i32[4];
//	int64_t m128_i64[2];
//	uint8_t m128_u8[16];
//	uint16_t m128_u16[8];
//	unsigned int m128_u32[4];
//};

class hkVector4f
{
public:
	__m128 m_quad;
};


class hkQuaternionf
{
public:
	hkVector4f m_vec;
};


class hkMatrix3f
{
public:
	hkVector4f m_col0;
	hkVector4f m_col1;
	hkVector4f m_col2;
};


class hkRotationf : public hkMatrix3f
{
public:

};


class hkQsTransformf
{
public:
	hkVector4f m_translation;
	hkQuaternionf m_rotation;
	hkVector4f m_scale;
};


class hkTransformf
{
	hkRotationf m_rotation;
	hkVector4f m_translation;
};