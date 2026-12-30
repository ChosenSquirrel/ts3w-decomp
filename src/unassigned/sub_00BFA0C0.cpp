extern "C" void __thiscall sub_00A474D0(char*);

extern "C" char* __thiscall sub_00BFA0C0(char* p) {
    sub_00A474D0(p);
    *(unsigned int*)p = 0x1072980;
    *(unsigned char*)(p + 0x104) = 0x0;
    *(unsigned int*)(p + 0x2C) = 0x11;
    return p;
}
