#pragma once
#ifdef _WIN32
#ifdef EGE_RUNTIME_EXPORTS
#define EGE_API __declspec(dllexport)
#else
#define EGE_API __declspec(dllimport)
#endif
#else
#define EGE_API
#endif
#ifdef __cplusplus
extern "C" {
#endif
EGE_API const char* EGE_GetRuntimeVersion();
EGE_API void EGE_Tick(float deltaSeconds);
#ifdef __cplusplus
}
#endif