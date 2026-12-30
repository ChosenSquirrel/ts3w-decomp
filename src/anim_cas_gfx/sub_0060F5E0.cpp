extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0060F5E0(char* self) {
    unsigned val = *(const unsigned*)(self + 8);
    using Fn = unsigned (__thiscall*)(void*, unsigned, unsigned);
    return ((Fn)(*(const unsigned*)((char*)(*(const unsigned*)(*(const unsigned*)(self + 8))) + 0x3C)))((void*)(*(const unsigned*)(self + 0x40)), *(const unsigned*)(self + 8), *(const unsigned*)(self + 0x40));
}
