extern "C" void __thiscall sub_005E6C00(char*);

extern "C" char* __thiscall sub_005E77B0(char* p) {
    sub_005E6C00(p);
    *(unsigned int*)p = 0xFE4B14;
    *(unsigned int*)(p + 0x28) = 0xFE4AF0;
    *(unsigned int*)(p + 0x2C) = 0xFE4B38;
    *(unsigned int*)(p + 0x30) = 0xFE4B34;
    *(unsigned int*)(p + 0x34) = 0xFE4B30;
    return p;
}
