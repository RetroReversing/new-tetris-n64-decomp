/**
 * Checks each row referenced by the AI placement plan and increments its placement count when the row
 * height plus three is below the supplied limit.
 */
void advanceAiPlacementRows(u8 *placementPlan, u8 heightLimit) {
    register u8 rowIndex;
    register u8 rowHeight;
    register u8 *row;
    for (rowIndex = 0; rowIndex < *placementPlan; rowIndex++) {
        row = (u8 *)((u8 (*)[3])placementPlan)[((s8)((s8 *)(placementPlan + 1))[rowIndex])];
        rowHeight = row[8];
        rowHeight = (u8)(rowHeight + 3);
        row = row + 7;
        if (rowHeight < heightLimit) row[1] = row[1] + 1;
    }
}
