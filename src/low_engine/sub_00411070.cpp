// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall SetCapture(void*);
extern "C" void __cdecl sub_00410290();
extern "C" void __cdecl sub_00410FB0();

extern "C" void __fastcall sub_00411070(void* p, int, void* window, int a, int b, int c, int d) {
    typedef void (__thiscall *Prepare)(void*, void*);
    typedef void (__thiscall *Dispatch)(void*, int, int, int, int, int, int);
    reinterpret_cast<Prepare>(&sub_00410290)(p, window);
    SetCapture(window);
    reinterpret_cast<Dispatch>(&sub_00410FB0)(p, 1000, 1, a, b, c, d);
}
