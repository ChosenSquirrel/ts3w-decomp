// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const unsigned short*, const unsigned short*);

extern "C" unsigned __int64 __stdcall sub_0059ABA0(const unsigned short* name) {
    if (!name)
        return 0;
    for (unsigned __int64 i = 0; i < 23; ++i) {
        if (!_wcsicmp(name, ((const unsigned short**)0x01152D30)[3 * (unsigned)i]))
            return i;
    }
    return 0;
}
