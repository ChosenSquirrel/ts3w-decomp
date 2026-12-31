extern "C" unsigned __thiscall sub_004E17B0(void*);
extern "C" unsigned __thiscall sub_004E16F0(char*, unsigned);

extern "C" unsigned __thiscall sub_0072C6C0(char* self, unsigned a1) {
    if ((*(const unsigned char*)&a1) == 0) return sub_004E17B0((void*)(((unsigned)self) + 0x40u));
    a1 = 0xFFD74Cu;
    [[clang::musttail]] return sub_004E16F0((char*)(((unsigned)self) + 0x40u), a1);
}
