extern TrailGeometry *gActiveTrailGeometry;

/** Maps an input point relative to the trail origin into scaled trail coordinates. */
void transformTrailPoint(s16 *outputPoint, s16 inputX, s16 inputY) {
    register TrailGeometry *geometry = gActiveTrailGeometry;
    inputX = inputX - geometry->inputXOrigin;
    inputY = inputY - geometry->inputYOrigin;
    inputX = (inputX * geometry->scale) >> 10;
    inputY = (inputY * geometry->scale) >> 10;
    outputPoint[0] = inputX + geometry->outputXOffset;
    outputPoint[1] = inputY + geometry->outputYOffset;
}
