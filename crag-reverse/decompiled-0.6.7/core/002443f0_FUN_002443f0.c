// FUN_002443f0

void FUN_002443f0(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  byte local_40 [32];
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  puVar4 = (ulong *)param_1[2];
  while( true ) {
    FUN_004b1a80(local_40,uVar2,uVar3);
    if (0xfd < local_40[0]) {
      return;
    }
    LOCK();
    uVar1 = *puVar4;
    *puVar4 = *puVar4 - 2;
    UNLOCK();
    if (uVar1 < 2) break;
    FUN_00281130(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_006949b0();
}

