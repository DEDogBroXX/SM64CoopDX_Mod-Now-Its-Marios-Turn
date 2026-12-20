static Movtex bitfs_area_1_movtex_water_51[] = {
    MOV_TEX_INIT_LOAD(1),
    MOV_TEX_ROT_SPEED(15),
    MOV_TEX_ROT_SCALE(10),
    MOV_TEX_4_BOX_TRIS(-31400, -32326),
    MOV_TEX_4_BOX_TRIS(8479, -32326),
    MOV_TEX_4_BOX_TRIS(8479, 9026),
    MOV_TEX_4_BOX_TRIS(-31400, 9026),
    MOV_TEX_ROT(ROTATE_COUNTER_CLOCKWISE),
    MOV_TEX_ALPHA(120),
    MOV_TEX_DEFINE(TEXTURE_WATER),
    MOV_TEX_END(),
};

const struct MovtexQuadCollection bitfs_area_1_water_type_2_collection[] = {
    { 51, bitfs_area_1_movtex_water_51 },
    { -1, NULL },
};

