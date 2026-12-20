const Vtx bob_vertex_0700E3E0_n4[] = {
    {{{   512,      0,      0}, 0, { -7184,  -5142}, {255, 255, 255, 255}}},
    {{{   512,    640,      0}, 0, { -7184,    990}, {255, 255, 255, 255}}},
    {{{  -511,    640,      0}, 0, {   990,    990}, {255, 255, 255, 255}}},
    {{{  -511,      0,      0}, 0, {   990,  -5142}, {255, 255, 255, 255}}},
};

const Vtx bob_vertex_0700E528_n16[] = {
    {{{  -180,     51,   -904}, 0, {   990,      0}, {205, 51, 153, 255}}},
    {{{  -180,      0,   -904}, 0, {   950,    284}, {172, 172, 214, 255}}},
    {{{  -180,     51,    905}, 0, { -3222,      0}, {172, 84, 42, 255}}},
    {{{  -180,      0,   -904}, 0, { -3204,      0}, {172, 172, 214, 255}}},
    {{{   181,      0,   -904}, 0, { -3204,   2012}, {51, 205, 153, 255}}},
    {{{   181,      0,    905}, 0, {   990,   2012}, {84, 172, 42, 255}}},
    {{{  -180,      0,    905}, 0, {   990,      0}, {205, 205, 103, 255}}},
    {{{   181,     51,   -904}, 0, {   990,   2012}, {84, 84, 214, 255}}},
    {{{   181,     51,    905}, 0, { -3222,   2012}, {51, 51, 103, 255}}},
    {{{   181,      0,    905}, 0, { -3244,    304}, {84, 172, 42, 255}}},
    {{{   181,      0,   -904}, 0, {   950,    284}, {51, 205, 153, 255}}},
    {{{   181,     51,   -904}, 0, {   990,      0}, {84, 84, 214, 255}}},
    {{{   181,     51,    905}, 0, { -3222,      0}, {51, 51, 103, 255}}},
    {{{  -180,      0,    905}, 0, {     0,    172}, {205, 205, 103, 255}}},
    {{{   181,     51,    905}, 0, {   690,      0}, {51, 51, 103, 255}}},
    {{{  -180,     51,    905}, 0, {     0,      0}, {172, 84, 42, 255}}},
};

const Vtx bob_vertex_0700E628_n10[] = {
    {{{  -180,      0,   -904}, 0, {   950,    284}, {172, 172, 214, 255}}},
    {{{  -180,      0,    905}, 0, { -3244,    304}, {205, 205, 103, 255}}},
    {{{  -180,     51,    905}, 0, { -3222,      0}, {172, 84, 42, 255}}},
    {{{   181,      0,   -904}, 0, {   268,   2012}, {51, 205, 153, 255}}},
    {{{  -180,      0,   -904}, 0, {   990,   2012}, {172, 172, 214, 255}}},
    {{{  -180,     51,   -904}, 0, {   990,   1808}, {205, 51, 153, 255}}},
    {{{   181,     51,   -904}, 0, {   268,   1808}, {84, 84, 214, 255}}},
    {{{  -180,      0,    905}, 0, {     0,    172}, {205, 205, 103, 255}}},
    {{{   181,      0,    905}, 0, {   690,    172}, {84, 172, 42, 255}}},
    {{{   181,     51,    905}, 0, {   690,      0}, {51, 51, 103, 255}}},
};

const Vtx bob_vertex_0700E810_n5[] = {
    {{{     0,    384,      0}, 0, { -1956,  -2076}, {255, 255, 255, 255}}},
    {{{   320,    640,      0}, 0, {   598,  -4120}, {255, 255, 255, 255}}},
    {{{   128,    640,      0}, 0, {  -934,  -4120}, {255, 255, 255, 255}}},
    {{{     0,      0,      0}, 0, { -1956,    990}, {255, 255, 255, 255}}},
    {{{   320,      0,      0}, 0, {   598,    990}, {255, 255, 255, 255}}},
};

Light_t bob_light_0700E518 = {
    { 255, 255, 255 }, 0, { 255, 255, 255 }, 0, { 40, 40, 40 }, 0
};

Light_t bob_light_0700E510 = {
    { 63, 63, 63 }, 0, { 63, 63, 63 }, 0, { -1, -1, -1 }, 0
};

const Gfx bob_dl_0700E420[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0x3),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ bob_texture_09008800_00CDBCBD_seg9),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsSPVertex(/* vertices */ bob_vertex_0700E3E0_n4, /* count */ 0x4, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x3, /* v11 */ 0x0, /* v12 */ 0x2, /* flag1 */ 0x0),
    gsSPEndDisplayList(),
};

const Gfx bob_dl_0700E458[] = {
    gsDPPipeSync(),
    gsDPSetCycleType(/* value */ G_CYC_2CYCLE),
    gsSPSetOtherMode(/* cmd */ G_SETOTHERMODE_L, /* shift */ 0x3, /* len */ 0x1D, /* val */ 0xC8113078),
    gsDPSetDepthSource(/* value */ G_ZS_PIXEL),
    gsDPSetFogColor(/* r */ 0xA0, /* g */ 0xA0, /* b */ 0xA0, /* a */ 0xFF),
    gsSPFogFactor(/* mul */ 0x1900, /* off */ 0xE800),
    gsSPSetGeometryMode(/* flags */ G_FOG),
    gsDPSetCombineMode(/* cycle1 */ G_CC_DECALRGBA, /* cycle2 */ G_CC_PASS2),
    gsSPClearGeometryMode(/* flags */ G_LIGHTING),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x0, /* tmem */ 0x0, /* tile */ G_TX_LOADTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x0, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x0, /* shifts */ 0x0),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_ON),
    gsDPTileSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPDisplayList(/* dl */ bob_dl_0700E420),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_OFF),
    gsDPPipeSync(),
    gsDPSetCycleType(/* value */ G_CYC_1CYCLE),
    gsSPSetOtherMode(/* cmd */ G_SETOTHERMODE_L, /* shift */ 0x3, /* len */ 0x1D, /* val */ 0x443078),
    gsSPClearGeometryMode(/* flags */ G_FOG),
    gsDPSetCombineMode(/* cycle1 */ G_CC_SHADE, /* cycle2 */ G_CC_SHADE),
    gsSPSetGeometryMode(/* flags */ G_LIGHTING),
    gsSPEndDisplayList(),
};

const Gfx bob_dl_0700E6C8[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0xF),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ bob_texture_09006000_00CD94BD_seg9),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7FF, /* dxt */ 0x100),
    gsSPLight(/* light */ &bob_light_0700E518.col, /* idx */ 1),
    gsSPLight(/* light */ &bob_light_0700E510.col, /* idx */ 2),
    gsSPVertex(/* vertices */ bob_vertex_0700E528_n16, /* count */ 0x10, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x3, /* v11 */ 0x4, /* v12 */ 0x5, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x6, /* v01 */ 0x3, /* v02 */ 0x5, /* flag0 */ 0x0, /* v10 */ 0x7, /* v11 */ 0x0, /* v12 */ 0x2, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x8, /* v01 */ 0x7, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x9, /* v11 */ 0xA, /* v12 */ 0xB, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0xC, /* v01 */ 0x9, /* v02 */ 0xB, /* flag0 */ 0x0, /* v10 */ 0xD, /* v11 */ 0xE, /* v12 */ 0xF, /* flag1 */ 0x0),
    gsSPVertex(/* vertices */ bob_vertex_0700E628_n10, /* count */ 0xA, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x3, /* v11 */ 0x4, /* v12 */ 0x5, /* flag1 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x3, /* v01 */ 0x5, /* v02 */ 0x6, /* flag0 */ 0x0, /* v10 */ 0x7, /* v11 */ 0x8, /* v12 */ 0x9, /* flag1 */ 0x0),
    gsSPEndDisplayList(),
};

const Gfx bob_dl_0700E768[] = {
    gsDPPipeSync(),
    gsDPSetCycleType(/* value */ G_CYC_2CYCLE),
    gsSPSetOtherMode(/* cmd */ G_SETOTHERMODE_L, /* shift */ 0x3, /* len */ 0x1D, /* val */ 0xC8112078),
    gsDPSetDepthSource(/* value */ G_ZS_PIXEL),
    gsDPSetFogColor(/* r */ 0xA0, /* g */ 0xA0, /* b */ 0xA0, /* a */ 0xFF),
    gsSPFogFactor(/* mul */ 0x1900, /* off */ 0xE800),
    gsSPSetGeometryMode(/* flags */ G_FOG),
    gsDPSetCombineMode(/* cycle1 */ G_CC_MODULATEI, /* cycle2 */ G_CC_PASS2),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x0, /* tmem */ 0x0, /* tile */ G_TX_LOADTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x0, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x0, /* shifts */ 0x0),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_ON),
    gsDPTileSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x6, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0xFC),
    gsSPDisplayList(/* dl */ bob_dl_0700E6C8),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_OFF),
    gsDPPipeSync(),
    gsDPSetCycleType(/* value */ G_CYC_1CYCLE),
    gsSPSetOtherMode(/* cmd */ G_SETOTHERMODE_L, /* shift */ 0x3, /* len */ 0x1D, /* val */ 0x442078),
    gsSPClearGeometryMode(/* flags */ G_FOG),
    gsDPSetCombineMode(/* cycle1 */ G_CC_SHADE, /* cycle2 */ G_CC_SHADE),
    gsSPEndDisplayList(),
};

const Gfx bob_dl_0700E860[] = {
    gsSPCullDisplayList(/* v0 */ 0x0, /* vn */ 0x4),
    gsDPSetTextureImage(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* width */ 0x1, /* texture_record */ bob_texture_09008800_00CDBCBD_seg9),
    gsDPLoadSync(),
    gsDPLoadBlock(/* tile */ G_TX_LOADTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x3FF, /* dxt */ 0x100),
    gsSPVertex(/* vertices */ bob_vertex_0700E810_n5, /* count */ 0x5, /* v0 */ 0x0),
    gsSP2Triangles(/* v00 */ 0x0, /* v01 */ 0x1, /* v02 */ 0x2, /* flag0 */ 0x0, /* v10 */ 0x0, /* v11 */ 0x3, /* v12 */ 0x4, /* flag1 */ 0x0),
    gsSP1Triangle(/* v0 */ 0x0, /* v1 */ 0x4, /* v2 */ 0x1, /* flag */ 0x0),
    gsSPEndDisplayList(),
};

const Gfx bob_dl_0700E8A0[] = {
    gsDPPipeSync(),
    gsDPSetCycleType(/* value */ G_CYC_2CYCLE),
    gsSPSetOtherMode(/* cmd */ G_SETOTHERMODE_L, /* shift */ 0x3, /* len */ 0x1D, /* val */ 0xC8113078),
    gsDPSetDepthSource(/* value */ G_ZS_PIXEL),
    gsDPSetFogColor(/* r */ 0xA0, /* g */ 0xA0, /* b */ 0xA0, /* a */ 0xFF),
    gsSPFogFactor(/* mul */ 0x1900, /* off */ 0xE800),
    gsSPSetGeometryMode(/* flags */ G_FOG),
    gsDPSetCombineMode(/* cycle1 */ G_CC_DECALRGBA, /* cycle2 */ G_CC_PASS2),
    gsSPClearGeometryMode(/* flags */ G_CULL_BACK|G_LIGHTING),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x0, /* tmem */ 0x0, /* tile */ G_TX_LOADTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x0, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x0, /* shifts */ 0x0),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_ON),
    gsDPTileSync(),
    gsDPSetTile(/* fmt */ G_IM_FMT_RGBA, /* siz */ G_IM_SIZ_16b, /* line */ 0x8, /* tmem */ 0x0, /* tile */ G_TX_RENDERTILE, /* palette */ 0x0, /* cmt */ G_TX_WRAP, /* maskt */ 0x5, /* shiftt */ 0x0, /* cms */ G_TX_WRAP, /* masks */ 0x5, /* shifts */ 0x0),
    gsDPSetTileSize(/* tile */ G_TX_RENDERTILE, /* uls */ 0x0, /* ult */ 0x0, /* lrs */ 0x7C, /* lrt */ 0x7C),
    gsSPDisplayList(/* dl */ bob_dl_0700E860),
    gsSPTexture(/* s */ 0xFFFF, /* t */ 0xFFFF, /* level */ 0x0, /* tile */ G_TX_RENDERTILE, /* on */ G_OFF),
    gsDPPipeSync(),
    gsDPSetCycleType(/* value */ G_CYC_1CYCLE),
    gsSPSetOtherMode(/* cmd */ G_SETOTHERMODE_L, /* shift */ 0x3, /* len */ 0x1D, /* val */ 0x443078),
    gsSPClearGeometryMode(/* flags */ G_FOG),
    gsDPSetCombineMode(/* cycle1 */ G_CC_SHADE, /* cycle2 */ G_CC_SHADE),
    gsSPSetGeometryMode(/* flags */ G_CULL_BACK|G_LIGHTING),
    gsSPEndDisplayList(),
};

ALIGNED8 Texture bob_texture_09008800_00CDBCBD_seg9 = {
#include "bob/bob_texture_09008800_00CDBCBD_seg9.inc.c"
};

ALIGNED8 Texture bob_texture_09006000_00CD94BD_seg9 = {
#include "bob/bob_texture_09006000_00CD94BD_seg9.inc.c"
};
