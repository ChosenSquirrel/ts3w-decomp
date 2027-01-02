// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);

extern "C" char* __fastcall sub_00502170(int* p, int, char* buffer, unsigned size) {
    if (!buffer)
        buffer = (char*)(p + 1);
    else if (size < 32)
        return buffer;
    sprintf(buffer, (const char*)0x00FB99AC, *p);
    return buffer;
}
