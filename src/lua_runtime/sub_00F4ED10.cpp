extern "C" unsigned __thiscall sub_00F4ED10(char* self) {
    if ((*(const unsigned*)(self + 4)) == 0) return 0;
    unsigned val = *(const unsigned*)(self + 4);
    using Fn = unsigned (__cdecl*)(unsigned);
    return (*(Fn*)0x00F95708u)(*(const unsigned*)(self + 4));
}
