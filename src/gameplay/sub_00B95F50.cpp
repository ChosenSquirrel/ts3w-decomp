// compiler: msvc8
struct Item { unsigned v[5]; };
extern "C" Item* dat_01183C88;
extern "C" Item* dat_01183C8C;

struct Obj {
    unsigned pad[35];
    unsigned index;
};

extern "C" Item* __fastcall sub_00B95F50(Obj* self) {
    Item* begin = dat_01183C88;
    unsigned count = (unsigned)(dat_01183C8C - begin);
    if (!count)
        return 0;
    if (self->index >= count)
        return &begin[count - 1];
    return &begin[self->index];
}
