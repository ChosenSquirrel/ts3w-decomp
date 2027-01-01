// compiler: msvc8
#include <string.h>
typedef bool (__cdecl *Compare)(const char*, const char*);
extern "C" void __cdecl sub_006512D0(char* base, int top, int count, int index, const char* value, Compare compare);
extern "C" void __cdecl sub_00652060(char*, char*, Compare compare);
extern "C" void __cdecl sub_006520C0(char*, char*, Compare compare);

extern "C" void __cdecl sub_00652810(char* first, char* middle, char* last, Compare compare) {
    sub_00652060(first, middle, compare);
    for (char* p = middle; p < last; p += 8) {
        if (compare(p, first)) {
            char value[8];
            memcpy(value, p, 8);
            memcpy(p, first, 8);
            sub_006512D0(first, 0, (middle - first) >> 3, 0, value, compare);
        }
    }
    sub_006520C0(first, middle, compare);
}
