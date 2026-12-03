// FUN_005365f0

void FUN_005365f0(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_2 == (long *)0x0) {
                    /* try { // try from 005366c6 to 005366d1 has its CatchHandler @ 0053670b */
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3c8);
  }
  plVar1 = param_2 + 7;
  if (param_2[7] != -2) {
                    /* try { // try from 00536615 to 0053661c has its CatchHandler @ 005366e2 */
    FUN_00247fa0(plVar1);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar1,param_3,0x158);
  uVar5 = param_2[6];
  do {
    uVar4 = uVar5;
    if ((uVar4 & 4) != 0) break;
    LOCK();
    uVar2 = param_2[6];
    if (uVar4 == uVar2) {
      param_2[6] = uVar4 | 2;
      uVar5 = uVar4;
    }
    else {
      uVar5 = uVar2;
    }
    UNLOCK();
  } while (uVar4 != uVar2);
  if (((uint)uVar4 & 5) == 1) {
                    /* try { // try from 0053666e to 00536670 has its CatchHandler @ 005366f8 */
    (**(code **)(param_2[4] + 0x10))(param_2[5]);
  }
  if ((uVar4 & 4) == 0) {
    *param_1 = -2;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar3 = *param_2;
    UNLOCK();
  }
  else {
    lVar3 = *plVar1;
    *plVar1 = -2;
    if (lVar3 == -2) {
                    /* try { // try from 005366d4 to 005366df has its CatchHandler @ 005366f8 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3e0);
    }
    (*(code *)PTR_memcpy_00713ae8)(param_1 + 1,param_2 + 8,0x150);
    *param_1 = lVar3;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar3 = *param_2;
    UNLOCK();
  }
  if (lVar3 == 0) {
    FUN_00554040(param_2);
  }
  return;
}

