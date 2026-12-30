extern "C" void __thiscall sub_007EB250(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x270);
    if (val != 0) {
        *(unsigned*)((char*)val + 0x90) = a1;
    }
}
