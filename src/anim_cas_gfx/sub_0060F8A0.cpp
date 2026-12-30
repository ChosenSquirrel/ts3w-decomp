extern "C" unsigned __thiscall sub_0060E860(void*, unsigned, unsigned);

extern "C" unsigned __thiscall sub_0060F8A0(char* self, unsigned a1) {
    unsigned val = *(const unsigned char*)&a1;
    return sub_0060E860(self, 0xFu, *(const unsigned char*)&a1);
}
