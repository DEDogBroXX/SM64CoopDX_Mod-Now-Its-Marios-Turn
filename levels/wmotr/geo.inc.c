const GeoLayout wmotr_geo_120005F0[] = {
    GEO_CULLING_RADIUS(1200),
    GEO_OPEN_NODE(),
        GEO_DISPLAY_LIST(LAYER_OPAQUE, wmotr_dl_07007930),
    GEO_CLOSE_NODE(),
    GEO_END(),
};

const GeoLayout wmotr_geo_120005B0[] = {
    GEO_CULLING_RADIUS(300),
    GEO_OPEN_NODE(),
        GEO_DISPLAY_LIST(LAYER_OPAQUE, wmotr_dl_07007648),
    GEO_CLOSE_NODE(),
    GEO_END(),
};

const GeoLayout wmotr_geo_120005C8[] = {
    GEO_CULLING_RADIUS(300),
    GEO_OPEN_NODE(),
        GEO_SCALE(LAYER_FORCE, 0x00004CCC),
        GEO_OPEN_NODE(),
            GEO_DISPLAY_LIST(LAYER_OPAQUE, wmotr_dl_07007648),
        GEO_CLOSE_NODE(),
    GEO_CLOSE_NODE(),
    GEO_END(),
};
