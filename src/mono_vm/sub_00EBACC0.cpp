// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);

extern "C" unsigned __cdecl sub_00EBACC0() {
    if (*(unsigned*)0x011F47DC) {
        unsigned char* p = (unsigned char*)TlsGetValue(*(unsigned*)0x01195B7C);
        if (p)
            return p[0x5C];
    }
    return 0;
}
