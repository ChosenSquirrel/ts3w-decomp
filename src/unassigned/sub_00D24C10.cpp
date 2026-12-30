// compiler: clang-cl /O1
extern "C" void __thiscall sub_00D1B090(void*);

extern "C" unsigned __thiscall sub_00D24C10(char* self) {
    sub_00D1B090(self);
    *(unsigned*)(self + 0x50) = 0;
    *(unsigned*)self = 0x1085C20u;
    *(unsigned*)(self + 8) = 0x108604Cu;
    *(unsigned*)(self + 0x58) = 0;
    *(unsigned*)(self + 0x5C) = 0;
    *(unsigned*)(self + 0x60) = 0;
    *(unsigned*)(self + 0x64) = 0x1085BFCu;
    *(unsigned*)(self + 0x68) = 0;
    *(unsigned*)(self + 0x6C) = 0;
    *(unsigned*)(self + 0x70) = 0;
    *(unsigned*)(self + 0x74) = 0x1085BFCu;
    return (unsigned)self;
}
