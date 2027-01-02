// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __cdecl wcstoul(const unsigned short*, unsigned short**, int);

extern "C" bool __cdecl sub_004A08B0(const unsigned short* s, unsigned* out) {
    unsigned short* end;
    unsigned value = wcstoul(s, &end, 0);
    if (end != s) {
        *out = value;
        return true;
    }
    return false;
}
