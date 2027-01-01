// compiler: msvc8
#include <string.h>
extern "C" void sub_0069E5C0();
typedef bool (__thiscall *Compare)(const char*, const char*);
extern "C" void __cdecl sub_006C4980(char*, int, int, const char*);

extern "C" void __cdecl sub_006C49E0(char* base, int top, int count, int index, const char* value) {
    const Compare compare = reinterpret_cast<Compare>(&sub_0069E5C0);
    int child = index * 2 + 2;
    while (child < count) {
        if (compare(base + child * 8, base + child * 8 - 8))
            --child;
        memcpy(base + index * 8, base + (child) * 8, 8);
        index = child;
        child = child * 2 + 2;
    }
    if (child == count) {
        memcpy(base + index * 8, base + (child - 1) * 8, 8);
        index = child - 1;
    }
    sub_006C4980(base, top, index, value);
}
