// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned);

extern "C" int __cdecl sub_00EBA750() {
    return TlsFree(*(unsigned*)0x1195B7C);
}
