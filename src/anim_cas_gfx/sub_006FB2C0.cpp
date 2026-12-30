extern "C" void __thiscall sub_006FB2C0(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0x1B8)) != a1) {
        *(unsigned char*)(self + 0x208) |= 1;
        *(unsigned*)(self + 0x1B8) = a1;
    }
}
