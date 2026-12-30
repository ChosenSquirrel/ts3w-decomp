extern "C" void __thiscall sub_00722B50(char*);

extern "C" char* __thiscall sub_009E6900(char* p) {
    sub_00722B50(p);
    *(unsigned int*)p = 0x1053838;
    *(unsigned int*)(p + 0xC) = 0x8FFB80F6;
    return p;
}
