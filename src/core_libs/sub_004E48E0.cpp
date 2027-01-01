// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

extern "C" void __cdecl sub_004E48E0(void* p) {
    DeleteCriticalSection(p);
}
