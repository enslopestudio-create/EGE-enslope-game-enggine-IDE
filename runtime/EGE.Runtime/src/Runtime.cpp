#include "EGE.h"
#include <algorithm>
namespace { float g_time=0.0f; }
const char* EGE_GetRuntimeVersion(){return "EGE Runtime 0.1.0-dev (C++20)";}
void EGE_Tick(float deltaSeconds){g_time+=std::clamp(deltaSeconds,0.0f,0.1f);}