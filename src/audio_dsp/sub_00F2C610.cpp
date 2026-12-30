extern "C" void __cdecl sub_00F2CB80(unsigned);

extern "C" void __cdecl sub_00F2C610(unsigned a1) {
    unsigned val = *(const unsigned*)((char*)a1 + 0x244);
    unsigned res = 0;
    if (val != 0) {
        sub_00F2CB80(val);
    }
    unsigned ptr = *(const unsigned*)((char*)a1 + 0x24C);
    if (ptr != 0) {
        sub_00F2CB80(ptr);
    }
    unsigned obj = *(const unsigned*)((char*)a1 + 0x248);
    if (obj != 0) {
        sub_00F2CB80(obj);
    }
    *(unsigned*)((char*)a1 + 0x244) = 0;
    *(unsigned*)((char*)a1 + 0x24C) = 0;
    *(unsigned*)((char*)a1 + 0x248) = 0;
}
