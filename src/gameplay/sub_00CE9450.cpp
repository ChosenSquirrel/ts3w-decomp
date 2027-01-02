// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" int* __fastcall sub_00CE9450(int** p, int, int* first, int* last) {
    memmove(first, last, (char*)p[1] - (char*)last);
    p[1] -= last - first;
    return first;
}
