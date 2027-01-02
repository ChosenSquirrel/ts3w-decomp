// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const unsigned short*, const unsigned short*);
extern "C" void __cdecl sub_00408E20();

extern "C" void __fastcall sub_00C6F1B0(char* p, int, const unsigned short* name) {
    if (name && _wcsicmp(name, (const unsigned short*)0x00FB9684)) {
        const unsigned short* end = name;
        while (*end)
            ++end;
        typedef void* (__thiscall *Assign)(void*, const unsigned short*, const unsigned short*);
        reinterpret_cast<Assign>(&sub_00408E20)(p + 0x50, name, name + (end - name));
    }
}
