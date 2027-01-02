// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_00ED70C0(void** p) {
    LeaveCriticalSection(p[18]);
}
