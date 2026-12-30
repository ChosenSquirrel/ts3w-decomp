extern "C" void __thiscall sub_00CF0040(void*, unsigned, unsigned);

extern "C" void __thiscall sub_00CF1A80(char* self) {
    unsigned val = *(const unsigned*)(self + 0xC0);
    if (val != 0xFFFFFFFFu) {
        sub_00CF0040(self, val, (unsigned)(self + 0xC8));
    }
}
