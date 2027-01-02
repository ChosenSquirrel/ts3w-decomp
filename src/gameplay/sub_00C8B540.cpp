// compiler: msvc8
extern "C" void __cdecl sub_00C8B540(char** first, char** last, unsigned arg) {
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
                less = *(int*)(left + 76) > *(int*)(right + 76);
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
