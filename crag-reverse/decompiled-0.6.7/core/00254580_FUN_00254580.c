// FUN_00254580

void FUN_00254580(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong local_38;
  undefined8 local_30;
  
  puVar1 = PTR_free_00713af8;
  while( true ) {
                    /* try { // try from 002545a0 to 002545ad has its CatchHandler @ 0025460f */
    FUN_004b1de0(&local_38,param_1 + 0x120,param_1);
    if (0xfffffffffffffffd < local_38) break;
    if (local_38 != 0) {
      (*(code *)puVar1)(local_30);
    }
  }
  lVar2 = *(long *)(param_1 + 0x128);
  do {
    lVar2 = *(long *)(lVar2 + 0x308);
    (*(code *)puVar1)();
  } while (lVar2 != 0);
  if (*(long *)(param_1 + 0x80) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00254600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
  return;
}

