extern "C" unsigned __thiscall sub_006CCA90(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_006CCB10(char* self, unsigned a1) {
    unsigned res = sub_006CCA90(self, a1);
    if (res == 0) return;
    if ((*(const unsigned*)((char*)(*(const unsigned*)((char*)res + 0x20)) + 0x74)) == 0) return;
    unsigned val = (*(const unsigned*)((char*)(*(const unsigned*)((char*)res + 0x20)) + 0x74)) + 0xFFFFFFFFu;
    *(unsigned*)((char*)(*(const unsigned*)((char*)res + 0x20)) + 0x74) = val;
}
