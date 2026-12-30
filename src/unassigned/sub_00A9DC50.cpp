extern "C" void __thiscall sub_00A9D760(char*);

extern "C" __attribute__((minsize)) int __thiscall sub_00A9DC50(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    if (*(int*)(q + 104) == 0)
        sub_00A9D760(p);
    __asm__ volatile("" ::: "memory");
    return *(int*)(q + 104);
}
