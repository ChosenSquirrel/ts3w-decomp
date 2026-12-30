// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00741DD0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00741EC0(char* self, unsigned a1) {
    *(unsigned*)self = 0x1001120u;
    *(unsigned*)0x011D3F18u = 0;
    sub_00741DD0((void*)0x11D3F20u);
    *(unsigned char*)0x011D3F70u = 0;
    *(unsigned*)self = 0xFDE658u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}
