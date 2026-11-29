#pragma once

#include "hkBaseObject.h"


class hkClass;


class hkReferencedObject : public hkBaseObject
{
public:
	virtual ~hkReferencedObject() = 0;
	virtual void __first_virtual_table_function__() = 0;
	virtual hkClass* getClassType() = 0;
};