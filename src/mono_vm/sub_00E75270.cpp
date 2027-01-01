// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned, void*);

extern "C" int __cdecl sub_00E75270(void* value) {
    return TlsSetValue(*(unsigned*)0x11959DC, value);
}
