// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00697840();
extern "C" void __thiscall sub_00723050(void*);
extern "C" void __thiscall sub_006FD930(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00692A40(char* self, unsigned a1) {
    *(unsigned*)self = 0xFF2548u;
    sub_00697840();
    sub_00723050((void*)((unsigned)(self + 0x268)));
    sub_006FD930(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}
