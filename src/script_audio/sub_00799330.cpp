// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_00799330(char* p) {
    void* buffer = *(void**)(p + 16);
    if (buffer)
        sub_004E3F70(buffer);
    if (*(void**)p)
        sub_004E3F70(*(void**)p);
}
