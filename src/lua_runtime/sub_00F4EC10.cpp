extern "C" unsigned __thiscall sub_00F4EC10(char* self) {
    if ((*(const unsigned*)(self + 4)) == 0) {
        unsigned val = *(const unsigned*)((char*)(*(const unsigned*)self) + 0x210);
        return val;
    }
    unsigned res = *(const unsigned*)(self + 4);
    using Fn = unsigned (__cdecl*)(unsigned);
    return (*(Fn*)0x00F95718u)(*(const unsigned*)(self + 4));
}
