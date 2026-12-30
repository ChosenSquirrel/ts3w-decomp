extern "C" unsigned __thiscall sub_0060E860(void*, unsigned, unsigned);

extern "C" unsigned __thiscall sub_0060F7B0(char* self, unsigned a1) {
    unsigned val = *(const unsigned char*)&a1;
    return sub_0060E860(self, 0xEu, *(const unsigned char*)&a1);
}
