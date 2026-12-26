#define STBRP_ASSERT(x) ((void)(x))
#define STB_TRUETYPE_IMPLEMENTATION
#define STB_RECT_PACK_IMPLEMENTATION
#define STBTT_assert(x) ((void)(x))
#include "stb_rect_pack.h"
#include "stb_truetype.h"

_Static_assert(sizeof(stbtt_pack_context) == 44, "update types.onyx");
_Static_assert(sizeof(stbtt_packedchar) == 28, "update types.onyx");
_Static_assert(sizeof(stbtt_aligned_quad) == 32, "update types.onyx");
