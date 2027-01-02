// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_004E3F90(unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_00726B20(char** p, int, unsigned size) {
    char* begin = p[0];
    if (size > (unsigned)(p[2] - begin)) {
        char* end = p[1];
        char* data = size ? (char*)sub_004E3F90(size * sizeof(char), p[3], 0, 0, 0x00F98980, 0xE7) : 0;
        memmove(data, begin, (char*)end - (char*)begin);
        if (p[0])
            sub_004E3F70(p[0]);
        int count = p[1] - p[0];
        char* next = data + count;
        p[0] = data;

        p[2] = data + size;
        p[1] = next;
    }
}
