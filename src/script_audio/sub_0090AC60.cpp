// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmin /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_0090A1C0(void*);

extern "C" __attribute__((target("sse2")))
unsigned __thiscall sub_0090AC60(char* self) {
    *(unsigned*)self = 0xCBCE1184u;
    sub_0090A1C0((void*)((unsigned)(self + 8)));
    *(float*)(self + 0xB8) = *(const float*)0x0107A538u;
    *(float*)(self + 0xBC) = *(const float*)0x00F98A58u;
    *(unsigned*)(self + 0xC4) = 0x103FC28u;
    *(unsigned*)(self + 0xB4) = 0;
    *(unsigned*)(self + 0xC0) = 0;
    *(unsigned*)(self + 0xB0) = 1;
    *(unsigned*)(self + 0xAC) = 0x114C900u;
    *(unsigned*)(self + 0xC8) = 0;
    return (unsigned)self;
}
