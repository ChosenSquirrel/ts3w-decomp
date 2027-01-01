// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);

extern "C" void* __cdecl sub_00EB9F40() {
    return TlsGetValue(*(unsigned*)0x1195B7C);
}
