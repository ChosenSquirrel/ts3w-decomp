extern "C" int __thiscall sub_0072D890(char* p) {
    int* q = (int*)(p + 0x20);
    __asm__("" : "+c"(q));
    return __atomic_add_fetch(q, 1, __ATOMIC_SEQ_CST);
}
