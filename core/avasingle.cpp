#include "avasingle.h"
#include "mm/std.h"
#include "mm/hookmgr.h"

#include "mm/core/graphics/graphicsengine.h"
#include "mm/core/input.h"
#include "mm/mm.h"

class CCharacterManager;
class CCameraControlManager;
class CWorldTime;
class CLandscapeManager;
class CSaveManager;
class CGameState;
class CVideoManager;
class CFactionInfoManager;
class CGameGui;
class CGameGuiCallbacks;
class CEconomyResource;
class CLegendSystem;
class CLocator;
class CItemLibrary;

#define AVASINGLE(gog, steam, inst) inst*& CAvaSingle<inst>::Instance = *(inst**)ADDRESS(gog, steam);

AVASINGLE(0x141715B50, 0x1417F4EC8, NGraphicsEngine::CGraphicsEngine); // Updated
AVASINGLE(0x141715B88, 0x0, CDeviceManager_AVA); // Updated
AVASINGLE(0x0, 0x1417F4EF0, CDeviceManager_STEAM);
AVASINGLE(0x141715FB8, 0x1417F5338, CCharacterManager); // Updated
AVASINGLE(0x141711B78, 0x1417F5378, CCameraControlManager);
AVASINGLE(0x141716030, 0x1417F53B0, CWorldTime); // Updated
AVASINGLE(0x141716B90, 0x0, CLandscapeManager);
AVASINGLE(0x141715B48, 0x0, CSaveManager);
AVASINGLE(0x14171DF00, 0x0, CVideoManager);
AVASINGLE(0x141715FC0, 0x0, CFactionInfoManager);
AVASINGLE(0x141718b88, 0x1417F7F08, CGameGui); // Updated
AVASINGLE(0x141718B90, 0x0, CGameGuiCallbacks);
AVASINGLE(0x1417170A8, 0x0, CEconomyResource)
AVASINGLE(0x14171F460, 0x1417FE7E0, CLegendSystem); // Updated
AVASINGLE(0x141716C60, 0x1417F5FE0, CLocator); // Updated
AVASINGLE(0x141716C18, 0x1417F5F98, CItemLibrary); // Updated
AVASINGLE(0x141715F90, 0x1417F5310, NGraphicsEngine::CCameraManager);
AVASINGLE(0x141715F50, 0x1417F52D0, Base::CClock); // Updated