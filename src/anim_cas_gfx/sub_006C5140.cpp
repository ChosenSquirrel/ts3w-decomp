// compiler: msvc8
#include <string.h>
extern "C" void __cdecl sub_006C49E0(char* base, int top, int count, int index, const char* value);
extern "C" void sub_0069E5C0();
typedef bool (__thiscall *Compare)(const char*, const char*);
extern "C" void __cdecl sub_006C4A50(char*, char*);
extern "C" void __cdecl sub_006C4AB0(char*, char*);

extern "C" void __cdecl sub_006C5140(char* first, char* middle, char* last) {
    const Compare compare = reinterpret_cast<Compare>(&sub_0069E5C0);
    sub_006C4A50(first, middle);
    for (char* p = middle; p < last; p += 8) {
        if (compare(p, first)) {
            char value[8];
            memcpy(value, p, 8);
            memcpy(p, first, 8);
            sub_006C49E0(first, 0, (middle - first) >> 3, 0, value);
        }
    }
    sub_006C4AB0(first, middle);
}
