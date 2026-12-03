// FUN_0024bad0

void FUN_0024bad0(long param_1)

{
  undefined *puVar1;
  long lVar2;
  byte local_40 [32];
  
  while( true ) {
                    /* try { // try from 0024bb00 to 0024bb1c has its CatchHandler @ 0024bb6f */
    FUN_004b1a80(local_40,param_1 + 0x1a0,param_1 + 0x80);
    puVar1 = PTR_free_00713af8;
    if (0xfd < local_40[0]) break;
    FUN_00281130(local_40);
  }
  lVar2 = *(long *)(param_1 + 0x1a8);
  do {
    lVar2 = *(long *)(lVar2 + 0x408);
    (*(code *)puVar1)();
  } while (lVar2 != 0);
  if (*(long *)(param_1 + 0x100) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0024bb60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x100) + 0x18))(*(undefined8 *)(param_1 + 0x108));
  return;
}

