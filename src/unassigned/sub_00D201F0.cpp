// compiler: clang-cl /O1
extern "C" void __thiscall sub_00D1B090(void*);

extern "C" unsigned __thiscall sub_00D201F0(char* self) {
    sub_00D1B090(self);
    *(unsigned*)self = 0x1085470u;
    *(unsigned*)(self + 8) = 0x108604Cu;
    *(unsigned*)(self + 0x54) = 0;
    *(unsigned*)(self + 0x58) = 0;
    *(unsigned*)(self + 0x5C) = 0;
    *(unsigned*)(self + 0x60) = 0x108544Cu;
    return (unsigned)self;
}
