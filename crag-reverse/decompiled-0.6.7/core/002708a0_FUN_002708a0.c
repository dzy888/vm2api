// FUN_002708a0

ulong FUN_002708a0(long *param_1)

{
  ulong uVar1;
  byte bVar2;
  ulong *puVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  bVar2 = *(byte *)((long)param_1 + 0x39);
  uVar6 = (ulong)bVar2;
  if (bVar2 == 0) {
    if (*param_1 != 0) {
      uVar6 = (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    puVar5 = PTR_free_00713af8;
    lVar4 = param_1[4];
    lVar8 = param_1[5];
    if (lVar8 != 0) {
      puVar7 = (undefined8 *)(lVar4 + 8);
      do {
        if (puVar7[-1] != 0) {
          uVar6 = (*(code *)puVar5)(*puVar7);
        }
        puVar7 = puVar7 + 3;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if (param_1[3] != 0) {
      uVar6 = (*(code *)PTR_free_00713af8)(lVar4);
      return uVar6;
    }
  }
  else if (bVar2 == 3) {
    puVar3 = (ulong *)param_1[6];
    uVar6 = 0xcc;
    LOCK();
    uVar1 = *puVar3;
    if (uVar1 == 0xcc) {
      *puVar3 = 0x84;
    }
    else {
      uVar6 = uVar1;
    }
    UNLOCK();
    if (uVar1 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x002708df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (**(code **)(puVar3[2] + 0x20))();
      return uVar6;
    }
  }
  return uVar6;
}

