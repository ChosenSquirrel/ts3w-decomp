extern "C" void __thiscall sub_00515C80(char*);

extern "C" char* __thiscall sub_0077E9E0(char* p) {
    sub_00515C80(p);
    *(volatile unsigned int*)(p + 0x250) = 0x1053988;
    *(volatile unsigned int*)p = 0x100E1F0;
    *(volatile unsigned int*)(p + 0x4) = 0x100E0C8;
    *(volatile unsigned int*)(p + 0x250) = 0x100E0AC;
    *(volatile unsigned int*)(p + 0x254) = 0x0;
    *(volatile unsigned int*)(p + 0x258) = 0x1;
    return p;
}
