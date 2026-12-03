// FUN_00254380

void FUN_00254380(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong local_90;
  undefined8 local_88;
  long local_78;
  undefined8 local_70;
  long local_60;
  undefined8 local_58;
  undefined1 local_48 [32];
  
  puVar1 = PTR_free_00713af8;
  while( true ) {
    FUN_004b18a0(&local_90,param_1 + 0x120,param_1);
    if (0xfffffffffffffffd < local_90) break;
    if (local_90 != 0) {
      (*(code *)puVar1)(local_88);
    }
    if (local_78 != 0) {
      (*(code *)puVar1)(local_70);
    }
    if (local_60 != 0) {
      (*(code *)puVar1)(local_58);
    }
                    /* try { // try from 002543b0 to 002543c5 has its CatchHandler @ 00254453 */
    FUN_00281130(local_48);
  }
  lVar2 = *(long *)(param_1 + 0x128);
  do {
    lVar2 = *(long *)(lVar2 + 0xd08);
    (*(code *)puVar1)();
  } while (lVar2 != 0);
  if (*(long *)(param_1 + 0x80) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00254442. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
  return;
}

