extern "C" void __thiscall sub_00A35E40(char*);
extern "C" void __thiscall sub_004E1670(char*);

extern "C" void __thiscall sub_00A36730(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00A35E40(p);
    sub_004E1670(q + 0x40);
}
