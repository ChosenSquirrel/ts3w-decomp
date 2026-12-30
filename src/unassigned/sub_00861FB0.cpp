extern "C" void __thiscall sub_00861E50(char*);

extern "C" char* __thiscall sub_00861FB0(char* p) {
    sub_00861E50(p);
    *(unsigned int*)p = 0x1027B48;
    *(unsigned int*)(p + 0x4) = 0x1027A84;
    *(unsigned int*)(p + 0x8) = 0x1027B44;
    *(unsigned int*)(p + 0x10) = 0x1027B3C;
    return p;
}
