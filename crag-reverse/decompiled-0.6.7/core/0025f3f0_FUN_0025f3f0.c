// FUN_0025f3f0

ulong FUN_0025f3f0(long *param_1)

{
  ulong uVar1;
  byte bVar2;
  ulong *puVar3;
  ulong uVar4;
  
  bVar2 = *(byte *)(param_1 + 6);
  uVar4 = (ulong)bVar2;
  if (bVar2 == 0) {
    if (*param_1 != 0) {
      uVar4 = (*(code *)PTR_free_00713af8)(param_1[1]);
      return uVar4;
    }
  }
  else if (bVar2 == 3) {
    puVar3 = (ulong *)param_1[5];
    uVar4 = 0xcc;
    LOCK();
    uVar1 = *puVar3;
    if (uVar1 == 0xcc) {
      *puVar3 = 0x84;
    }
    else {
      uVar4 = uVar1;
    }
    UNLOCK();
    if (uVar1 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x0025f416. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(puVar3[2] + 0x20))();
      return uVar4;
    }
  }
  return uVar4;
}

