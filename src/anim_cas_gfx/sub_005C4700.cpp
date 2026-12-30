extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_005C4700(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x1C);
    unsigned res = sub_004E3F90(0x20u, val, 0, 0, 0xF98980u, 0xE7u);
    if (res != 0) {
        unsigned ptr = *(const unsigned*)a1;
        *(unsigned*)res = *(const unsigned*)a1;
        unsigned obj = *(const unsigned*)((char*)a1 + 4);
        *(unsigned*)((char*)res + 4) = obj;
        unsigned tmp = *(const unsigned*)((char*)a1 + 8);
        *(unsigned*)((char*)res + 8) = tmp;
        unsigned cur = *(const unsigned*)((char*)a1 + 0xC);
        *(unsigned*)((char*)res + 0xC) = cur;
        *(unsigned*)((char*)res + 0x10) = 0;
    }
    *(unsigned*)((char*)res + 0x18) = 0;
}
