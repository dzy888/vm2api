// FUN_00254640

void FUN_00254640(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long local_48 [6];
  
  while( true ) {
                    /* try { // try from 00254660 to 00254684 has its CatchHandler @ 002546db */
    FUN_004b1f90(local_48,param_1 + 0x120,param_1);
    puVar1 = PTR_free_00713af8;
    if ((local_48[0] == 2) || ((int)local_48[0] == -1)) break;
    FUN_00286f60(local_48);
  }
  lVar2 = *(long *)(param_1 + 0x128);
  do {
    lVar2 = *(long *)(lVar2 + 0x608);
    (*(code *)puVar1)();
  } while (lVar2 != 0);
  if (*(long *)(param_1 + 0x80) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002546ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
  return;
}

