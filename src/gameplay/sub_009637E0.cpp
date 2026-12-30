extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_009637E0(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)self;
    *(unsigned*)(self + 0xC) = a1;
    unsigned res = *(const unsigned*)((char*)val + 0x58);
    using Fn = unsigned (__thiscall*)(void*);
    return ((Fn)res)(self);
}
