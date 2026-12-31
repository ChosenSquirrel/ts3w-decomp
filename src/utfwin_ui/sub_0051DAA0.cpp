// compiler: clang-cl /GS-
extern "C" void __thiscall sub_00538CD0(void*);

extern "C" unsigned __thiscall sub_0051DAA0(char* self, unsigned a1) {
    sub_00538CD0(self);
    *(unsigned*)(self + 0x2C) = (*(const volatile unsigned*)&a1);
    *(unsigned*)self = 0xFBBDF0u;
    *(unsigned*)(self + 4) = 0xFBBDD8u;
    *(unsigned*)(self + 0xC) = 0xFBBDC0u;
    return (unsigned)self;
}
