extern "C" unsigned __thiscall sub_00984550(void*);

extern "C" __attribute__((minsize))
void __thiscall sub_00AAB3B0(char* self, unsigned a1) {
    unsigned res = sub_00984550(self);
    if (res == 0) return;
    if ((*(const unsigned*)((char*)res + 0x664)) == 0) return;
    *(unsigned char*)((char*)(*(const unsigned*)((char*)res + 0x664)) + 0x106) = (unsigned char)(*(const unsigned char*)&a1);
}
