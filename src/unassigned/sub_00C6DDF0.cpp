extern "C" unsigned __thiscall sub_00C6DDF0(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)a1;
    *(unsigned*)(self + 0x48) = *(const unsigned*)a1;
    unsigned res = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 0x4C) = res;
    return res;
}
