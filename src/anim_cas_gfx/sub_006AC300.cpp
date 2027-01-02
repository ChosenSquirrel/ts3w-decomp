// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_006AC300(char* p) {
    void* buffer = *(void**)(p + 32);
    if (buffer)
        sub_004E3F70(buffer);
    if (*(void**)p)
        sub_004E3F70(*(void**)p);
}
