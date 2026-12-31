// compiler: clang-cl /O1 /Oi-
extern "C" void __thiscall sub_00C936A0(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00C9B100(char* self) {
    sub_00C936A0(self);
    *(unsigned*)self = 0x107C310u;
    *(unsigned*)(self + 0xC0) = 0;
    *(unsigned*)(self + 0xC4) = 0;
    *(unsigned*)(self + 0xC8) = 0;
    *(unsigned*)(self + 0xCC) = 0;
    *(unsigned*)(self + 0xD4) = 0;
    return (unsigned)self;
}
