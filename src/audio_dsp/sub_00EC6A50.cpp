// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00EC6550(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00EC6A50(char* self, unsigned a1) {
    *(unsigned*)self = 0x10F421Cu;
    sub_00EC6550((void*)((unsigned)(self + 0x10)));
    *(unsigned*)self = 0x10F3DE8u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}
