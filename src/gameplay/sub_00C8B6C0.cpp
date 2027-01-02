// compiler: msvc8
extern "C" void __cdecl sub_00C8B6C0(char** first, char** last, unsigned arg) {
    if (first == last)
        return;
    for (char** p = first + 1; p != last; ++p) {
        char* value = *p;
        char** dest = p;
        while (dest != first) {
            char* left = value;
            char* right = dest[-1];
            bool less;
            if (*(unsigned*)(right + 136) == *(unsigned*)(left + 136))
                less = *(int*)(left + 84) < *(int*)(right + 84);
            else
                less = *(unsigned*)(left + 136) < *(unsigned*)(right + 136);
            if (!less)
                break;
            *dest = dest[-1];
            --dest;
        }
        *dest = value;
    }
}
