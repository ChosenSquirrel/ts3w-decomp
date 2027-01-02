// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);

extern "C" void __fastcall sub_00ED70B0(void** p) {
    EnterCriticalSection(p[18]);
}
