#pragma once

#include "mm/std.h"
#include "mm/core/hash.h"


class IDirectInput8A;
struct HWND__;

namespace Input {

	enum ELockedGamepadState : __int32
	{
		E_LOCK_OK = 0x0,
		E_LOCK_FAILED_ALREADY_LOCKED = 0x1,
		E_LOCK_FAILED_ORDER = 0x2,
		E_LOCK_FAILED_NOT_PAIRED = 0x3,
		E_LOCK_FAILED_NO_USER = 0x4,
		E_LOCK_FAILED = 0x5,
	};


	enum ELockedGamepadOrder : __int32
	{
		E_LOCKED_GAMEPAD_ORDER_NONE = -1,
		E_LOCKED_GAMEPAD_ORDER_1 = 0x0,
		E_LOCKED_GAMEPAD_ORDER_2 = 0x1,
		E_LOCKED_GAMEPAD_ORDER_3 = 0x2,
		E_LOCKED_GAMEPAD_ORDER_4 = 0x3,
		E_MAX_LOCKED_GAMEPADS = 0x4,
	};

	enum EDeviceType : int32_t
	{
		Keyboard = 1,
		Mouse = 2,
		Gamepad = 3
	};

	enum EKeyID : int32_t
	{
		INVALID_KEY_ID = 0xFFFFFFFF,
		KEYBOARD_A = 0x0,
		KEYBOARD_B = 0x1,
		KEYBOARD_C = 0x2,
		KEYBOARD_D = 0x3,
		KEYBOARD_E = 0x4,
		KEYBOARD_F = 0x5,
		KEYBOARD_G = 0x6,
		KEYBOARD_H = 0x7,
		KEYBOARD_I = 0x8,
		KEYBOARD_J = 0x9,
		KEYBOARD_K = 0xA,
		KEYBOARD_L = 0xB,
		KEYBOARD_M = 0xC,
		KEYBOARD_N = 0xD,
		KEYBOARD_O = 0xE,
		KEYBOARD_P = 0xF,
		KEYBOARD_Q = 0x10,
		KEYBOARD_R = 0x11,
		KEYBOARD_S = 0x12,
		KEYBOARD_T = 0x13,
		KEYBOARD_U = 0x14,
		KEYBOARD_V = 0x15,
		KEYBOARD_W = 0x16,
		KEYBOARD_X = 0x17,
		KEYBOARD_Y = 0x18,
		KEYBOARD_Z = 0x19,
		KEYBOARD_1 = 0x1A,
		KEYBOARD_2 = 0x1B,
		KEYBOARD_3 = 0x1C,
		KEYBOARD_4 = 0x1D,
		KEYBOARD_5 = 0x1E,
		KEYBOARD_6 = 0x1F,
		KEYBOARD_7 = 0x20,
		KEYBOARD_8 = 0x21,
		KEYBOARD_9 = 0x22,
		KEYBOARD_0 = 0x23,
		KEYBOARD_F1 = 0x24,
		KEYBOARD_F2 = 0x25,
		KEYBOARD_F3 = 0x26,
		KEYBOARD_F4 = 0x27,
		KEYBOARD_F5 = 0x28,
		KEYBOARD_F6 = 0x29,
		KEYBOARD_F7 = 0x2A,
		KEYBOARD_F8 = 0x2B,
		KEYBOARD_F9 = 0x2C,
		KEYBOARD_F10 = 0x2D,
		KEYBOARD_F11 = 0x2E,
		KEYBOARD_F12 = 0x2F,
		KEYBOARD_SPACE = 0x30,
		KEYBOARD_BACKSPACE = 0x31,
		KEYBOARD_RETURN = 0x32,
		KEYBOARD_LSHIFT = 0x33,
		KEYBOARD_RSHIFT = 0x34,
		KEYBOARD_LCONTROL = 0x35,
		KEYBOARD_RCONTROL = 0x36,
		KEYBOARD_UP = 0x37,
		KEYBOARD_DOWN = 0x38,
		KEYBOARD_LEFT = 0x39,
		KEYBOARD_RIGHT = 0x3A,
		KEYBOARD_DECIMAL = 0x3B,
		KEYBOARD_MINUS = 0x3C,
		KEYBOARD_PLUS = 0x3D,
		KEYBOARD_ESCAPE = 0x3E,
		KEYBOARD_EQUALS = 0x3F,
		KEYBOARD_BACK = 0x40,
		KEYBOARD_TAB = 0x41,
		KEYBOARD_LBRACKET = 0x42,
		KEYBOARD_RBRACKET = 0x43,
		KEYBOARD_SEMICOLON = 0x44,
		KEYBOARD_APOSTROPHE = 0x45,
		KEYBOARD_GRAVE = 0x46,
		KEYBOARD_BACKSLASH = 0x47,
		KEYBOARD_COMMA = 0x48,
		KEYBOARD_PERIOD = 0x49,
		KEYBOARD_SLASH = 0x4A,
		KEYBOARD_LALT = 0x4B,
		KEYBOARD_CAPSLOCK = 0x4C,
		KEYBOARD_PRINTSCRN = 0x4D,
		KEYBOARD_SCROLLLOCK = 0x4E,
		KEYBOARD_PAUSE = 0x4F,
		KEYBOARD_OEM_102 = 0x50,
		KEYBOARD_RALT = 0x51,
		KEYBOARD_HOME = 0x52,
		KEYBOARD_END = 0x53,
		KEYBOARD_PAGEUP = 0x54,
		KEYBOARD_PAGEDOWN = 0x55,
		KEYBOARD_INSERT = 0x56,
		KEYBOARD_DELETE = 0x57,
		KEYBOARD_LWIN = 0x58,
		KEYBOARD_RWIN = 0x59,
		KEYBOARD_NUMLOCK = 0x5A,
		KEYBOARD_NUMPADPLUS = 0x5B,
		KEYBOARD_NUMPAD1 = 0x5C,
		KEYBOARD_NUMPAD2 = 0x5D,
		KEYBOARD_NUMPAD3 = 0x5E,
		KEYBOARD_NUMPAD4 = 0x5F,
		KEYBOARD_NUMPAD5 = 0x60,
		KEYBOARD_NUMPAD6 = 0x61,
		KEYBOARD_NUMPAD7 = 0x62,
		KEYBOARD_NUMPAD8 = 0x63,
		KEYBOARD_NUMPAD9 = 0x64,
		KEYBOARD_NUMPAD0 = 0x65,
		KEYBOARD_NUMPADMULTIPLY = 0x66,
		KEYBOARD_NUMPADDIVIDE = 0x67,
		KEYBOARD_NUMPADMINUS = 0x68,
		KEYBOARD_NUMPADDELETE = 0x69,
		KEYBOARD_NUMPADENTER = 0x6A,
		MOUSE_LEFT = 0x6B,
		MOUSE_RIGHT = 0x6C,
		MOUSE_DOWN = 0x6D,
		MOUSE_UP = 0x6E,
		MOUSE_WHEEL_UP = 0x6F,
		MOUSE_WHEEL_DOWN = 0x70,
		MOUSE_BUTTON_1 = 0x71,
		MOUSE_BUTTON_2 = 0x72,
		MOUSE_BUTTON_3 = 0x73,
		MOUSE_BUTTON_4 = 0x74,
		MOUSE_BUTTON_5 = 0x75,
		GAMEPAD_RIGHT_DOWN = 0x76,
		GAMEPAD_RIGHT_RIGHT = 0x77,
		GAMEPAD_RIGHT_LEFT = 0x78,
		GAMEPAD_RIGHT_UP = 0x79,
		GAMEPAD_LEFT_DOWN = 0x7A,
		GAMEPAD_LEFT_RIGHT = 0x7B,
		GAMEPAD_LEFT_LEFT = 0x7C,
		GAMEPAD_LEFT_UP = 0x7D,
		GAMEPAD_LEFT_TRIGGER = 0x7E,
		GAMEPAD_RIGHT_TRIGGER = 0x7F,
		GAMEPAD_RIGHT_SHOULDER = 0x80,
		GAMEPAD_LEFT_SHOULDER = 0x81,
		GAMEPAD_LEFT_THUMB_UP = 0x82,
		GAMEPAD_LEFT_THUMB_DOWN = 0x83,
		GAMEPAD_LEFT_THUMB_RIGHT = 0x84,
		GAMEPAD_LEFT_THUMB_LEFT = 0x85,
		GAMEPAD_RIGHT_THUMB_UP = 0x86,
		GAMEPAD_RIGHT_THUMB_DOWN = 0x87,
		GAMEPAD_RIGHT_THUMB_RIGHT = 0x88,
		GAMEPAD_RIGHT_THUMB_LEFT = 0x89,
		GAMEPAD_LEFT_THUMB_PRESS = 0x8A,
		GAMEPAD_RIGHT_THUMB_PRESS = 0x8B,
		GAMEPAD_START = 0x8C,
		GAMEPAD_SELECT = 0x8D,
		GAMEPAD_TOUCHPAD_CLICK = 0x8E,
		GAMEPAD_TOUCHPAD_TOUCH = 0x8F,
		GAMEPAD_TOUCHPAD_PINCH = 0x90,
		GAMEPAD_TOUCHPAD_ZOOM = 0x91,
		GAMEPAD_TOUCHPAD_PT1_LEFT_DELTA = 0x92,
		GAMEPAD_TOUCHPAD_PT1_RIGHT_DELTA = 0x93,
		GAMEPAD_TOUCHPAD_PT1_UP_DELTA = 0x94,
		GAMEPAD_TOUCHPAD_PT1_DOWN_DELTA = 0x95,
		NUM_KEY_IDS = 0x96,
		KEYBOARD_FIRST_KEY_ID = 0x0,
		KEYBOARD_LAST_KEY_ID = 0x6A,
		MOUSE_FIRST_KEY_ID = 0x6B,
		MOUSE_LAST_KEY_ID = 0x75,
		GAMEPAD_FIRST_KEY_ID = 0x76,
		GAMEPAD_LAST_KEY_ID = 0x95,
	};


	struct SDeviceInfo
	{
		uint8_t m_Type;
		uint8_t m_Active;
		uint8_t m_IsDualShock4;
	};


	class CInputActionMap {
	public:

		CMETHOD(0x140928A50, 0x1428DA580, float, GetValue(CHashString const& action_hash), action_hash.m_Hash) // Updated

		/*void SetEnabled(bool enabled) {
			return HookMgr::Call<void>(0x1409240F0, this, enabled);
		}*/
	};

	class IInputDevice;

	class IInputDeviceManager
	{
	public:
		virtual ~IInputDeviceManager() {}
		//virtual bool DetectDevices() { return false; }
		//virtual void SetEnabled(bool) {}
		//virtual bool IsEnabled() { return false; }
		//virtual bool IsInFocus() { return false; }
		//virtual void SetInFocus(const bool) {}
		//virtual ELockedGamepadState LockGamepad(IInputDevice*, ELockedGamepadOrder) { return E_LOCK_FAILED; }
		//virtual void ShowAccountPicker(IInputDevice*, bool) {}
		//virtual bool HasUserInput() { return false; }
		//virtual bool IsOkCancelButtonsSwapped() { return false; }
		//virtual void UpdateEnterButton() {}
		//virtual void SetMotorValues(const float*, const int) {}
		//virtual void SetShowAccountPickerEnable(bool) {}
		//virtual void UpdateDevices(float) {}


		char _unk[104];

		CMETHOD(0x140925280, 0x1428D64B0, CInputActionMap*, GetActionMap(CHashString const& id), &id); // Updated
		CMETHOD(0x140926580, 0x1428D7BA0, Input::IInputDevice*, GetDevice(Input::EDeviceType type, int index), type, index) // Updated
	};

	class __declspec(align(8)) IInputDevice
	{
	public:
		virtual ~IInputDevice() = 0;
		virtual void SetMotorValues(const float*, const int) = 0;
		virtual void UpdateKeyStates(bool, bool) = 0;
		virtual const std::wstring* GetKeyName(const Input::EKeyID) = 0;
		virtual bool GetKeyValue(const Input::EKeyID, float*) = 0;
		virtual Input::EKeyID SearchTouchedKey() = 0;
		virtual unsigned int GetPressedKey() = 0;

		std::string m_Name;
		Input::SDeviceInfo m_Info;



	};

	class CInputDevice : Input::IInputDevice
	{
		char pad_38[136];
	};

	class CGamepadDataImpl;

	class CGamepad : Input::CInputDevice
	{
	public:
		virtual ~CGamepad() = 0;
		virtual void SetMotorValues(const float*, const int) = 0;
		virtual void UpdateKeyStates(bool, bool) = 0;
		virtual const std::wstring* GetKeyName(const Input::EKeyID) = 0;
		virtual bool GetKeyValue(const Input::EKeyID, float*) = 0;
		virtual Input::EKeyID SearchTouchedKey() = 0;
		virtual unsigned int GetPressedKey() = 0;



		unsigned int m_State;
		Input::CGamepadDataImpl* m_Data;
		float LeftStickX;
		float LeftStickY;
		float RightStickX;
		float RightStickY;
	};


	class __declspec(align(8)) CInputDeviceManager : public IInputDeviceManager
	{
	public:

		void SetInFocus(bool bInFocus) { m_IsInFocus = bInFocus; }

		IDirectInput8A* DirectInput8;
		HWND__* WindowHandle;
		bool		m_IsInFocus;
		bool m_ForceEnableGamePads;
	};
}

class CDeviceManager_AVA // STEAM 0x160 - AVA 0x130
{
public:

	Input::CInputDeviceManager* GetInputManager() { return &m_InputManager; }

	char _unk000[0x70];
	Input::CInputDeviceManager m_InputManager;

};

class CDeviceManager_STEAM // STEAM 0x160 - AVA 0x130
{
public:

	Input::CInputDeviceManager* GetInputManager() { return &m_InputManager; }

	char _unk000[0xA0];
	Input::CInputDeviceManager m_InputManager;

};

MMASSERT(Input::IInputDevice, 0x38);
MMASSERT(Input::CInputDevice, 0xC0);
MMASSERT(Input::CInputDeviceManager, 0x88);