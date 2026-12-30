// compiler: clang-cl /O1
extern "C" void __thiscall sub_00D1B090(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00D29400(char* self) {
    sub_00D1B090(self);
    *(unsigned*)self = 0x1085F50u;
    *(unsigned*)(self + 8) = 0x108604Cu;
    *(unsigned*)(self + 0x50) = 0;
    *(unsigned*)(self + 0x54) = 0;
    *(unsigned*)(self + 0x58) = 0;
    *(unsigned*)(self + 0x5C) = 0;
    *(unsigned*)(self + 0x60) = 0;
    *(unsigned*)(self + 0x64) = 0x1085F2Cu;
    return (unsigned)self;
}
