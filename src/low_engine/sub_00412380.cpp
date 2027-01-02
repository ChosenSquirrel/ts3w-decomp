// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall SetWindowTextW(void*, const unsigned short*);
extern "C" void __cdecl sub_00408E20();

extern "C" void __fastcall sub_00412380(char* p, int, const unsigned short* text) {
    typedef void* (__thiscall *Assign)(void*, const unsigned short*, const unsigned short*);
    const unsigned short* end = text;
    while (*end)
        ++end;
    reinterpret_cast<Assign>(&sub_00408E20)(p + 0x24, text, text + (end - text));
    SetWindowTextW(*(void**)(p + 0x70), text);
}
