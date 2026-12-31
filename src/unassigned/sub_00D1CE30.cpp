// compiler: clang-cl /O1 /GS-
extern "C" void __thiscall sub_00D1B090(void*);

extern "C" unsigned __thiscall sub_00D1CE30(char* self, unsigned a1) {
    sub_00D1B090(self);
    *(unsigned*)(self + 0x50) = (*(const volatile unsigned*)&a1);
    *(unsigned*)(self + 0x54) = 0;
    *(unsigned*)self = 0x1085128u;
    *(unsigned*)(self + 8) = 0x108604Cu;
    *(unsigned*)(self + 0x58) = 0;
    *(unsigned*)(self + 0x5C) = 0;
    *(unsigned*)(self + 0x60) = 0;
    *(unsigned*)(self + 0x64) = 0x108510Cu;
    return (unsigned)self;
}
