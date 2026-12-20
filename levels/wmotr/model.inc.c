const Vtx wmotr_vertex_070076D8_n4[] = {
    {{{  -409,      0,   -409}, 0, {  -848,    172}, {172, 84, 214, 255}}},
    {{{   410,      0,    410}, 0, {   786,   1806}, {84, 84, 42, 255}}},
    {{{   410,      0,   -409}, 0, {   786,    172}, {51, 51, 153, 255}}},
    {{{  -409,      0,    410}, 0, {  -848,   1806}, {205, 51, 103, 255}}},
};

const Vtx wmotr_vertex_07007718_n12[] = {
    {{{  -409,   -101,   -409}, 0, {   990,    224}, {192, 212, 156, 255}}},
    {{{  -409,      0,   -409}, 0, {   990,      0}, {172, 84, 214, 255}}},
    {{{   410,      0,   -409}, 0, {     0,      0}, {51, 51, 153, 255}}},
    {{{   410,   -101,   -409}, 0, {     0,    224}, {100, 212, 192, 255}}},
    {{{   410,      0,    410}, 0, {   990,      0}, {84, 84, 42, 255}}},
    {{{   410,   -101,    410}, 0, {   990,    224}, {64, 212, 100, 255}}},
    {{{   410,   -101,    410}, 0, {     0,    224}, {64, 212, 100, 255}}},
    {{{  -409,      0,    410}, 0, {   990,      0}, {205, 51, 103, 255}}},
    {{{  -409,   -101,    410}, 0, {   990,    224}, {156, 212, 64, 255}}},
    {{{   410,      0,    410}, 0, {     0,      0}, {84, 84, 42, 255}}},
    {{{  -409,      0,   -409}, 0, {     0,      0}, {172, 84, 214, 255}}},
    {{{  -409,   -101,   -409}, 0, {     0,    224}, {192, 212, 156, 255}}},
};

const Vtx wmotr_vertex_070077D8_n5[] = {
    {{{  -409,   -101,   -409}, 0, {  -438,   2624}, {192, 212, 156, 255}}},
    {{{   410,   -101,   -409}, 0, { -1666,   2624}, {100, 212, 192, 255}}},
    {{{     0,   -613,      0}, 0, { -1052,   2010}, { 0, 130,  0, 255}}},
    {{{   410,   -101,    410}, 0, { -1666,   1396}, {64, 212, 100, 255}}},
    {{{  -409,   -101,    410}, 0, {  -438,   1396}, {156, 212, 64, 255}}},
};

const Vtx wmotr_vertex_070075C0_n4[] = {
    {{{  -101,      0,   -101}, 0, {   406,    406}, { 0, 127,  0, 255}}},
    {{{  -101,      0,    102}, 0, {   406,    552}, { 0, 127,  0, 255}}},
    {{{   102,      0,   -101}, 0, {   552,    406}, { 0, 127,  0, 255}}},
    {{{   102,      0,    102}, 0, {   552,    552}, { 0, 127,  0, 255}}},
};

Light_t wmotr_light_070076B0 = {
    { 255, 255, 255 }, 0, { 255, 255, 255 }, 0, { 40, 40, 40 }, 0
};

Light_t wmotr_light_070076A8 = {
    { 127, 127, 127 }, 0, { 127, 127, 127 }, 0, { -1, -1, -1 }, 0
};

Light_t wmotr_light_070076C8 = {
    { 153, 153, 153 }, 0, { 153, 153, 153 }, 0, { 40, 40, 40 }, 0
};

Light_t wmotr_light_070076C0 = {
    { 76, 76, 76 }, 0, { 76, 76, 76 }, 0, { -103, -103, -103 }, 0
};

Light_t wmotr_light_070075B0 = {
    { 255, 255, 255 }, 0, { 255, 255, 255 }, 0, { 40, 40, 40 }, 0
};

Light_t wmotr_light_070075A8 = {
    { 127, 127, 127 }, 0, { 127, 127, 127 }, 0, { -1, -1, -1 }, 0
};

const Gfx wmotr_dl_07007828[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0x3),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ wmotr_texture_09005800_00D669C9_seg9),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsSPLight(/* light */ &wmotr_light_070076B0.col, /* idx */ 1),
    gsSPLight(/* light */ &wmotr_light_070076A8.col, /* idx */ 2),
    gsSPVertex(/* vertices */ wmotr_vertex_070076D8_n4, /* count */ 0x4, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x0, /* v11 */ 0x3, /* v12 */ 0x1, /* flag1 */ 0x0),
    gsSPEndDisplayList(),
};

const Gfx wmotr_dl_07007870[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0xB),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ wmotr_texture_09005000_00D661C9_seg9),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsSPVertex(/* vertices */ wmotr_vertex_07007718_n12, /* count */ 0xC, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x0, /* v11 */ 0x2, /* v12 */ 0x3, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x3, /* v01 */ 0x2, /* v02 */ 0x4, /* flag0 */ 0x0, /* v10 */ 0x3, /* v11 */ 0x4, /* v12 */ 0x5, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x6, /* v01 */ 0x7, /* v02 */ 0x8, /* flag0 */ 0x0, /* v10 */ 0x6, /* v11 */ 0x9, /* v12 */ 0x7, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x8, /* v01 */ 0x7, /* v02 */ 0xA, /* flag0 */ 0x0, /* v10 */ 0x8, /* v11 */ 0xA, /* v12 */ 0xB, /* flag1 */ 0x0),
    gsSPEndDisplayList(),
};

const Gfx wmotr_dl_070078D8[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0x4),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ wmotr_texture_09004800_00D659C9_seg9),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsSPLight(/* light */ &wmotr_light_070076C8.col, /* idx */ 1),
    gsSPLight(/* light */ &wmotr_light_070076C0.col, /* idx */ 2),
    gsSPVertex(/* vertices */ wmotr_vertex_070077D8_n5, /* count */ 0x5, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x1, /* v11 */ 0x3, /* v12 */ 0x2, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x3, /* v01 */ 0x4, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x4, /* v11 */ 0x0, /* v12 */ 0x2, /* flag1 */ 0x0),
    gsSPEndDisplayList(),
};

const Gfx wmotr_dl_07007930[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(/* cycle1 */ G_CC_MODULATEI, /* cycle2 */ G_CC_MODULATEI),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x0, /* tmem */ 0x0, /* tile */ G_TX_LOADTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x0, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x0, /* shifts */ 0x0),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_ON),
    gsDPTileSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPDisplayList(/* dl */ wmotr_dl_07007828),
    gsDPTileSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_CLAMP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPDisplayList(/* dl */ wmotr_dl_07007870),
    gsDPTileSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPDisplayList(/* dl */ wmotr_dl_070078D8),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_OFF),
    gsDPPipeSync(),
    gsDPSetCombineMode(/* cycle1 */ G_CC_SHADE, /* cycle2 */ G_CC_SHADE),
    gsSPEndDisplayList(),
};

const Gfx wmotr_dl_07007600[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0x3),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ wmotr_texture_07000800_00F5C3B5_seg7),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsSPLight(/* light */ &wmotr_light_070075B0.col, /* idx */ 1),
    gsSPLight(/* light */ &wmotr_light_070075A8.col, /* idx */ 2),
    gsSPVertex(/* vertices */ wmotr_vertex_070075C0_n4, /* count */ 0x4, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x1, /* v11 */ 0x3, /* v12 */ 0x2, /* flag1 */ 0x0),
    gsSPEndDisplayList(),
};

const Gfx wmotr_dl_07007648[] = {
    gsDPPipeSync(),
    gsDPSetCombineMode(/* cycle1 */ G_CC_MODULATEI, /* cycle2 */ G_CC_MODULATEI),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x0, /* tmem */ 0x0, /* tile */ G_TX_LOADTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x0, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x0, /* shifts */ 0x0),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_ON),
    gsDPTileSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPDisplayList(/* dl */ wmotr_dl_07007600),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_OFF),
    gsDPPipeSync(),
    gsDPSetCombineMode(/* cycle1 */ G_CC_SHADE, /* cycle2 */ G_CC_SHADE),
    gsSPEndDisplayList(),
};

ALIGNED8 Texture wmotr_texture_09005800_00D669C9_seg9 = {
#include "wmotr/wmotr_texture_09005800_00D669C9_seg9.inc.c"
};

ALIGNED8 Texture wmotr_texture_09005000_00D661C9_seg9 = {
#include "wmotr/wmotr_texture_09005000_00D661C9_seg9.inc.c"
};

ALIGNED8 Texture wmotr_texture_09004800_00D659C9_seg9 = {
#include "wmotr/wmotr_texture_09004800_00D659C9_seg9.inc.c"
};

ALIGNED8 Texture wmotr_texture_07000800_00F5C3B5_seg7 = {
#include "wmotr/wmotr_texture_07000800_00F5C3B5_seg7.inc.c"
};
