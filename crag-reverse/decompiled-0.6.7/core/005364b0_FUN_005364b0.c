// FUN_005364b0

void FUN_005364b0(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_2 == (long *)0x0) {
                    /* try { // try from 0053658f to 0053659a has its CatchHandler @ 005365d4 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3c8);
  }
  plVar1 = param_2 + 2;
  if ((int)param_2[2] != -2) {
                    /* try { // try from 005364d4 to 005364db has its CatchHandler @ 005365ab */
    FUN_002472f0(plVar1);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar1,param_3,0x860);
  uVar5 = param_2[0x112];
  do {
    uVar4 = uVar5;
    if ((uVar4 & 4) != 0) break;
    LOCK();
    uVar2 = param_2[0x112];
    if (uVar4 == uVar2) {
      param_2[0x112] = uVar4 | 2;
      uVar5 = uVar4;
    }
    else {
      uVar5 = uVar2;
    }
    UNLOCK();
  } while (uVar4 != uVar2);
  if (((uint)uVar4 & 5) == 1) {
                    /* try { // try from 00536537 to 00536539 has its CatchHandler @ 005365c1 */
    (**(code **)(param_2[0x110] + 0x10))(param_2[0x111]);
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
                    /* try { // try from 0053659d to 005365a8 has its CatchHandler @ 005365c1 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3e0);
    }
    (*(code *)PTR_memcpy_00713ae8)(param_1 + 1,param_2 + 3,0x858);
    *param_1 = lVar3;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar3 = *param_2;
    UNLOCK();
  }
  if (lVar3 == 0) {
    FUN_00553f90(param_2);
  }
  return;
}

