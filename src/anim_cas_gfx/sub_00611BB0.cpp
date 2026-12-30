// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00611BB0(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 4);
    *(unsigned*)self = 0xFE7C10u;
    using Fn = void (__thiscall*)(void*, unsigned);
    ((Fn)(*(const unsigned*)((char*)(*(const unsigned*)val) + 8)))((void*)(*(const unsigned*)val), val);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}
