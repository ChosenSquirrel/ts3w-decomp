extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00617A60(char* self) {
    unsigned val = *(const unsigned*)(self + 0x24);
    using Fn = unsigned (__thiscall*)(void*, unsigned);
    return ((Fn)(*(const unsigned*)((char*)(*(const unsigned*)(*(const unsigned*)(self + 0x24))) + 0x38)))((void*)(*(const unsigned*)(*(const unsigned*)(self + 0x24))), *(const unsigned*)(self + 0x24));
}
