extern "C" unsigned __cdecl sub_007BA410(unsigned);

extern "C" __attribute__((minsize))
unsigned __thiscall sub_007BB280(char* self, unsigned a1) {
    if (a1 == 0) return sub_007BA410(0x10166ECu);
    unsigned val = *(const unsigned*)(self + 0x44);
    *(unsigned*)a1 = *(const unsigned*)(*(const unsigned*)(self + 0x44));
    *(unsigned*)((char*)a1 + 4) = *(const unsigned*)((char*)val + 4);
    *(unsigned*)((char*)a1 + 8) = *(const unsigned*)((char*)val + 8);
    *(unsigned*)((char*)a1 + 0xC) = *(const unsigned*)((char*)val + 0xC);
    *(unsigned*)((char*)a1 + 0x10) = *(const unsigned*)((char*)val + 0x10);
    *(unsigned*)((char*)a1 + 0x14) = *(const unsigned*)((char*)val + 0x14);
    return *(const unsigned*)((char*)val + 0x14);
}
