// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmin
extern "C" void __thiscall sub_00406680(void*);
extern "C" void __thiscall sub_008CBA50(void*);

extern "C" unsigned __thiscall sub_008CBCF0(char* self) {
    sub_00406680(self);
    *(unsigned*)self = 0x103C630u;
    *(unsigned*)(self + 0x38) = 0xEE94EB82u;
    sub_008CBA50((void*)((unsigned)(self + 0x40)));
    *(unsigned*)(self + 0x178) = 0;
    *(unsigned*)(self + 0x18C) = 0x103C604u;
    *(unsigned*)(self + 0x180) = 0x11C7E54u;
    *(unsigned*)(self + 0x184) = 0x11C7E54u;
    *(unsigned*)(self + 0x188) = 0x11C7E55u;
    return (unsigned)self;
}
