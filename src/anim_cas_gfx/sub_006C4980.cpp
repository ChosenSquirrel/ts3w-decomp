// compiler: msvc8
#include <string.h>
extern "C" void sub_0069E5C0();
typedef bool (__thiscall *Compare)(const char*, const char*);

extern "C" void __cdecl sub_006C4980(char* base, int top, int index, const char* value) {
    const Compare compare = reinterpret_cast<Compare>(&sub_0069E5C0);
    int parent = (index - 1) >> 1;
    while (index > top && compare(base + parent * 8, value)) {
        memcpy(base + index * 8, base + parent * 8, 8);
        index = parent;
        parent = (index - 1) >> 1;
    }
    memcpy(base + index * 8, value, 8);
}
