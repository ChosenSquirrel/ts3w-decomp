extern "C" void __thiscall sub_00807A20(char*);

extern "C" char* __thiscall sub_00620C80(char* p) {
    sub_00807A20(p);
    *(unsigned int*)p = 0xFEAE08;
    *(unsigned int*)(p + 0x4) = 0xFEADE0;
    *(unsigned char*)(p + 0x48) = 0x0;
    return p;
}
