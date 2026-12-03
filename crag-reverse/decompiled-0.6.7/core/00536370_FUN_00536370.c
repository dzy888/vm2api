// FUN_00536370

void FUN_00536370(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_2 == (long *)0x0) {
                    /* try { // try from 00536446 to 00536451 has its CatchHandler @ 0053648b */
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3c8);
  }
  plVar1 = param_2 + 7;
  if (param_2[7] != -2) {
                    /* try { // try from 00536395 to 0053639c has its CatchHandler @ 00536462 */
    FUN_00246fc0(plVar1);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar1,param_3,0xf8);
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
                    /* try { // try from 005363ee to 005363f0 has its CatchHandler @ 00536478 */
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
                    /* try { // try from 00536454 to 0053645f has its CatchHandler @ 00536478 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_0070f3e0);
    }
    (*(code *)PTR_memcpy_00713ae8)(param_1 + 1,param_2 + 8,0xf0);
    *param_1 = lVar3;
    LOCK();
    *param_2 = *param_2 + -1;
    lVar3 = *param_2;
    UNLOCK();
  }
  if (lVar3 == 0) {
    FUN_00553ef0(param_2);
  }
  return;
}

