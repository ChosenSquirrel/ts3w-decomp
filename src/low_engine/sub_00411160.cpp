// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
extern "C" void __cdecl sub_00410FB0();

extern "C" void __fastcall sub_00411160(void* p, int, void*, int b, int c, int d) {
    typedef void (__thiscall *Dispatch)(void*, int, int, int, int, int, int);
    ReleaseCapture();
    reinterpret_cast<Dispatch>(&sub_00410FB0)(p, 1001, 0, 0, b, c, d);
}
