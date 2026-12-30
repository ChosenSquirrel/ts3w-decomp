extern "C" unsigned __thiscall sub_0060E860(void*, unsigned, unsigned);

extern "C" unsigned __thiscall sub_0060F940(char* self, unsigned a1) {
    unsigned val = *(const unsigned char*)&a1;
    return sub_0060E860(self, 0x1Bu, *(const unsigned char*)&a1);
}
