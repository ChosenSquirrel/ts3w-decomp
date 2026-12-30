extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00616C10(char* self) {
    unsigned val = *(const unsigned*)(self + 0x14);
    using Fn = unsigned (__thiscall*)(void*, unsigned);
    return ((Fn)(*(const unsigned*)((char*)(*(const unsigned*)(*(const unsigned*)(self + 0x14))) + 0x30)))((void*)(*(const unsigned*)(*(const unsigned*)(self + 0x14))), *(const unsigned*)(self + 0x14));
}
