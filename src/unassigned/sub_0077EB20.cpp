extern "C" void __thiscall sub_0051A310(char*);

extern "C" char* __thiscall sub_0077EB20(char* p) {
    sub_0051A310(p);
    *(volatile unsigned int*)(p + 0x2E0) = 0x1053988;
    *(volatile unsigned int*)p = 0x100E4A0;
    *(volatile unsigned int*)(p + 0x4) = 0x100E378;
    *(volatile unsigned int*)(p + 0x250) = 0x100E300;
    *(volatile unsigned int*)(p + 0x2E0) = 0x100E2E4;
    *(volatile unsigned int*)(p + 0x2E4) = 0x0;
    *(volatile unsigned int*)(p + 0x2E8) = 0x1;
    return p;
}
