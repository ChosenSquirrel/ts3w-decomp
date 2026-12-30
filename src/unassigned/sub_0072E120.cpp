extern "C" void __thiscall sub_004E4250(char*);
extern "C" void __thiscall sub_00401900(char*);

extern "C" void __thiscall sub_0072E120(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_004E4250(q + 0x14);
    sub_00401900(q);
}
