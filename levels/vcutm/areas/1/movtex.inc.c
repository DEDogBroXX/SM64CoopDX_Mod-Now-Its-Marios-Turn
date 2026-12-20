static Movtex vcutm_area_1_movtex_water_50[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(5),
    MOV_TEX_4_BOX_TRIS(-11892, -24861),
    MOV_TEX_4_BOX_TRIS(19905, -24861),
    MOV_TEX_4_BOX_TRIS(19905, 31386),
    MOV_TEX_4_BOX_TRIS(-11892, 31386),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(180),
    MOV_TEX_DEFINE(65536),
    MOV_TEX_END(),
};

static Movtex vcutm_area_1_movtex_water_51[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(5),
    MOV_TEX_4_BOX_TRIS(-12423, 1549),
    MOV_TEX_4_BOX_TRIS(-11261, 1549),
    MOV_TEX_4_BOX_TRIS(-11261, 2827),
    MOV_TEX_4_BOX_TRIS(-12423, 2827),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(180),
    MOV_TEX_DEFINE(65536),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection vcutm_area_1_water_type_1_collection[] = {
    { 50, vcutm_area_1_movtex_water_50 },
    { 51, vcutm_area_1_movtex_water_51 },
    { -1, NULL },
};

