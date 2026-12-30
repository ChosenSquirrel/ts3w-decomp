extern "C" void __thiscall sub_00521C60(char*);

extern "C" char* __thiscall sub_0077ED20(char* p) {
    sub_00521C60(p);
    *(volatile unsigned int*)(p + 0x380) = 0x1053988;
    *(volatile unsigned int*)p = 0x100E770;
    *(volatile unsigned int*)(p + 0x4) = 0x100E648;
    *(volatile unsigned int*)(p + 0x250) = 0x100E5D8;
    *(volatile unsigned int*)(p + 0x380) = 0x100E5B8;
    *(volatile unsigned int*)(p + 0x384) = 0x0;
    *(volatile unsigned int*)(p + 0x388) = 0x1;
    return p;
}
