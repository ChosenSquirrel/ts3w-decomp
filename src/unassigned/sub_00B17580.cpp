extern "C" void __thiscall sub_00B17440(char*);

extern "C" char* __thiscall sub_00B17580(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00B17440(p);
    return q + 44;
}
