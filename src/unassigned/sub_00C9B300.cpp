extern "C" void __thiscall sub_00C930C0(char*);

extern "C" char* __thiscall sub_00C9B300(char* p) {
    sub_00C930C0(p);
    *(unsigned int*)p = 0x107C358;
    *(unsigned int*)(p + 0x88) = 0x0;
    return p;
}
