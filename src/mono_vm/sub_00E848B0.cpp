// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);

extern "C" void* __cdecl sub_00E848B0() {
    return TlsGetValue(*(unsigned*)0x1220F38);
}
