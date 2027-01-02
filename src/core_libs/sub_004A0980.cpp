// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const unsigned short*, const unsigned short*);

extern "C" bool __fastcall sub_004A0980(const unsigned short*** p, int, const unsigned short* name) {
    if (p[0] != p[1] && !_wcsicmp(name, *p[0])) {
        ++p[0];
        return true;
    }
    return false;
}
