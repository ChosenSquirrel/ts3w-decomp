// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmin
extern "C" void __thiscall sub_00406680(void*);
extern "C" void __thiscall sub_008C8C40(void*);

extern "C" unsigned __thiscall sub_008C8EC0(char* self) {
    sub_00406680(self);
    *(unsigned*)self = 0x103C080u;
    *(unsigned*)(self + 0x38) = 0x2C0FCACEu;
    sub_008C8C40((void*)((unsigned)(self + 0x40)));
    *(unsigned*)(self + 0xB8) = 0;
    *(unsigned*)(self + 0xCC) = 0x103C05Cu;
    *(unsigned*)(self + 0xC0) = 0x11C7E54u;
    *(unsigned*)(self + 0xC4) = 0x11C7E54u;
    *(unsigned*)(self + 0xC8) = 0x11C7E55u;
    return (unsigned)self;
}
