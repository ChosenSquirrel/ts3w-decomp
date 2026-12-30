extern "C" void __thiscall sub_00870130(char*);

extern "C" char* __thiscall sub_008701B0(char* p) {
    sub_00870130(p);
    *(unsigned int*)p = 0x102A0E0;
    *(unsigned int*)(p + 0x4) = 0x102A0D0;
    *(unsigned int*)(p + 0x8) = 0x102A05C;
    *(unsigned int*)(p + 0x44) = 0x0;
    return p;
}
