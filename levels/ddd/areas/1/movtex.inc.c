static Movtex ddd_area_1_movtex_water_0[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(16),
    MOV_TEX_4_BOX_TRIS(-1250, -16020),
    MOV_TEX_4_BOX_TRIS(25781, -16020),
    MOV_TEX_4_BOX_TRIS(25781, 15803),
    MOV_TEX_4_BOX_TRIS(-1250, 15803),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(120),
    MOV_TEX_DEFINE(131072),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection ddd_area_1_water_type_0_collection[] = {
    { 0, ddd_area_1_movtex_water_0 },
    { -1, NULL },
};

