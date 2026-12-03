// FUN_006db7b0

void FUN_006db7b0(long *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *unaff_RBX;
  long unaff_R14;
  undefined1 auVar4 [16];
  
  if (*param_1 != 0) {
    uVar3 = FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712680);
                    /* catch() { ... } // from try @ 006db800 with catch @ 006db845 */
                    /* try { // try from 006db848 to 006db84e has its CatchHandler @ 006db851 */
    (**(code **)(unaff_R14 + 0x18))();
    *unaff_RBX = *unaff_RBX + 1;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  *param_1 = -1;
  if (param_1[3] != 0) {
    lVar2 = param_1[3] * 0x10;
    if ((*(long *)(param_1[2] + -8 + lVar2) == param_3) &&
       (*(undefined8 **)(param_1[2] + -0x10 + lVar2) == param_2)) {
      lVar2 = 0;
      goto LAB_006db82a;
    }
  }
                    /* try { // try from 006db7eb to 006db7ef has its CatchHandler @ 006db856 */
  auVar4 = (*(code *)*param_2)(param_3);
  lVar2 = param_1[3];
  if (lVar2 == param_1[1]) {
                    /* try { // try from 006db800 to 006db808 has its CatchHandler @ 006db845 */
    FUN_006db870(param_1 + 1);
  }
  lVar1 = param_1[2];
  *(long *)(lVar1 + lVar2 * 0x10) = auVar4._0_8_;
  *(long *)(lVar1 + 8 + lVar2 * 0x10) = auVar4._8_8_;
  param_1[3] = lVar2 + 1;
  lVar2 = *param_1 + 1;
LAB_006db82a:
  *param_1 = lVar2;
  return;
}

