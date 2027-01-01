// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned);

extern "C" int __cdecl sub_00E848A0() {
    return TlsFree(*(unsigned*)0x1220F38);
}
