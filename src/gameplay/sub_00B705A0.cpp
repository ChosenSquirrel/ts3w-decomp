// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct Key4I {
    int a;
    int b;
    int c;
    int d;
};

struct RBNode4I : RBNodeBase {
    Key4I mKey;
};

struct RBPair4I {
    RBNode4I* first;
    bool second;
};

struct Tag4I {
    unsigned char v;
};

struct RBTree4I {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNode4I* __cdecl sub_004E0B60(RBNode4I*);
extern "C" void __cdecl sub_00B70500();

typedef RBNode4I** (__thiscall *InsertImpl4IFn)(RBTree4I*, RBNode4I**, RBNode4I*, const Key4I*, bool);

extern "C" RBPair4I* __fastcall sub_00B705A0(RBTree4I* self, int, RBPair4I* out, const Key4I* val, Tag4I) {
    RBNode4I* pPos = (RBNode4I*)&self->mAnchor;
    RBNode4I* cur = (RBNode4I*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        if (val->a != cur->mKey.a)
            bToLeft = val->a < cur->mKey.a;
        else if (val->b != cur->mKey.b)
            bToLeft = val->b < cur->mKey.b;
        else if (val->c != cur->mKey.c)
            bToLeft = val->c < cur->mKey.c;
        else
            bToLeft = val->d < cur->mKey.d;
        pPos = cur;
        cur = bToLeft ? (RBNode4I*)cur->mpLeft : (RBNode4I*)cur->mpRight;
    }
    RBNode4I* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNode4I*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNode4I* inserted;
            reinterpret_cast<InsertImpl4IFn>(sub_00B70500)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    bool less;
    if (pPos->mKey.a != val->a)
        less = pPos->mKey.a < val->a;
    else if (pPos->mKey.b != val->b)
        less = pPos->mKey.b < val->b;
    else if (pPos->mKey.c != val->c)
        less = pPos->mKey.c < val->c;
    else
        less = pPos->mKey.d < val->d;
    if (less) {
        RBNode4I* inserted;
        reinterpret_cast<InsertImpl4IFn>(sub_00B70500)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}
