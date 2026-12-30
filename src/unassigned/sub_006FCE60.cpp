extern "C" void __thiscall sub_0068BB50(char*);
extern "C" void __thiscall sub_006FCBD0(char*);

extern "C" void __thiscall sub_006FCE60(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_0068BB50(q + 0x50);
    sub_006FCBD0(q);
}
