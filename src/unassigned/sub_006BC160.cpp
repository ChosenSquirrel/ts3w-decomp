extern "C" char* __thiscall sub_006BC160(char* p) {
    __asm__("" : "+a"(p));
    *(unsigned int*)(p + 0x2C) = 0;
    return p;
}
