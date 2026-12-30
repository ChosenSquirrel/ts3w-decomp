// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00589C20(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0058A050(char* self, unsigned a1) {
    sub_00589C20((void*)((unsigned)(self + 0xA0)));
    sub_00589C20((void*)((unsigned)(self + 8)));
    *(unsigned*)self = 0xF9A44Cu;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}
