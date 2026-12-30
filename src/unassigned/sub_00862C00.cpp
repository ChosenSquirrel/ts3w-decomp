extern "C" unsigned __thiscall sub_00862A50(char*);
extern "C" unsigned __thiscall sub_00862B50(char*);

extern "C" void __thiscall sub_00862C00(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned char*)(p + 296) = 0x0u;
    sub_00862A50(a);
    sub_00862B50(p);
}
