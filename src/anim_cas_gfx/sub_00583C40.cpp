extern "C" unsigned __thiscall sub_005839E0(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00583C40(char* self, unsigned a1, unsigned a2) {
    unsigned res = sub_005839E0(self, a1);
    if ((*(const unsigned*)res) == 0) return res;
    using Fn = unsigned (__thiscall*)(void*, unsigned);
    return ((Fn)(*(const unsigned*)((char*)(*(const unsigned*)(*(const unsigned*)res)) + 0x48)))((void*)(*(const unsigned*)res), a2);
}
