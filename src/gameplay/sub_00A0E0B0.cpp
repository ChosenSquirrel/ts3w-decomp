// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __cdecl sub_00A0E0B0(unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5) {
    using Fn = unsigned (__cdecl*)(unsigned);
    unsigned res = (*(Fn*)0x00F956E0u)(0x14u);
    if (res == 0) return;
    *(unsigned*)res = *(const unsigned*)((char*)a1 + 0x68);
    *(unsigned*)((char*)res + 8) = a3;
    *(unsigned*)((char*)res + 0xC) = a4;
    *(unsigned*)((char*)res + 4) = a2;
    *(unsigned*)((char*)res + 0x10) = a5;
    *(unsigned*)((char*)a1 + 0x68) = res;
}
