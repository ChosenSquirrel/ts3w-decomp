extern "C" int __thiscall sub_00D4BC20(char* p) {
    int* q = (int*)(p + 0x18);
    __asm__("" : "+c"(q));
    return __atomic_fetch_add(q, 1, __ATOMIC_SEQ_CST);
}
