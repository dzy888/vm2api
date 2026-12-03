// FUN_00281630

void FUN_00281630(int *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined **ppuVar3;
  
  if (*(long *)(param_1 + 0x18) != -2) {
    if ((char)param_1[0x28] == '\x01') {
      iVar1 = (int)*(long *)(param_1 + 0x18);
      if (iVar1 == -1) {
        if (param_1[0x1e] == 2) {
          ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b38;
LAB_002816f7:
                    /* try { // try from 002816f7 to 00281707 has its CatchHandler @ 00281719 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9a0(&DAT_0018e488,0x13,ppuVar3);
        }
        uVar2 = FUN_006c37c0(param_1 + 0x1e);
      }
      else {
        if (iVar1 == 2) {
          ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_pr_00712b50;
          goto LAB_002816f7;
        }
        uVar2 = FUN_006c37c0(param_1 + 0x20);
      }
      if (uVar2 == 0) {
        *(undefined1 *)(param_1 + 0x28) = 0;
      }
      else if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00281684 to 00281686 has its CatchHandler @ 00281719 */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
                    /* try { // try from 002816a6 to 002816ad has its CatchHandler @ 0028170a */
    FUN_00282660(param_1 + 0x18);
  }
  if (*param_1 != 2) {
                    /* try { // try from 002816b3 to 002816ba has its CatchHandler @ 00281714 */
    FUN_00281320(param_1);
  }
  if (param_1[8] != 2) {
                    /* try { // try from 002816c1 to 002816c9 has its CatchHandler @ 0028170f */
    FUN_00282350(param_1 + 8);
  }
  if (param_1[0x10] == 2) {
    return;
  }
  FUN_00282350(param_1 + 0x10);
  return;
}

