// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004CC810();

extern "C" unsigned __thiscall sub_004CF860(char* self) {
    *(unsigned*)self = 0;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    unsigned res = sub_004CC810();
    *(unsigned*)(self + 0xC) = res;
    *(unsigned*)(self + 0x10) = 0;
    *(unsigned*)(self + 0x14) = 0xFA212Cu;
    *(unsigned*)self = 0x11C7E54u;
    *(unsigned*)(self + 4) = 0x11C7E54u;
    *(unsigned*)(self + 8) = 0x11C7E55u;
    return (unsigned)self;
}
