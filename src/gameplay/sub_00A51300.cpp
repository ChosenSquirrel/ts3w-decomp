// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00A50EB0();
extern "C" void __thiscall sub_00723050(void*);
extern "C" void __thiscall sub_006FD930(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00A51300(char* self, unsigned a1) {
    *(unsigned*)self = 0x105FD78u;
    sub_00A50EB0();
    sub_00723050((void*)((unsigned)(self + 0x278)));
    sub_006FD930(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}
