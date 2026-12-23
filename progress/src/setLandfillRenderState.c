/**
 * Sets the render state byte at offset 29 in a landfill piece structure.
 */
void setLandfillRenderState(char *landfillPiece, int renderState) { *(char *)(landfillPiece + (29)) = renderState; }
