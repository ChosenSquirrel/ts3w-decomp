// compiler: msvc8
extern "C" void __cdecl sub_00F52860(char*, const char*);

extern "C" int __cdecl sub_00F50350(char* p, unsigned count) {
    if (*(unsigned short*)(p + 0x34) > 0)
        sub_00F52860(p, (const char*)0x113CA58);
    *(char**)(p + 12) = *(char**)(p + 8) - 16 * count;
    p[6] = 1;
    return -1;
}
