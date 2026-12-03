// FUN_002706f0

ulong FUN_002706f0(long *param_1)

{
  byte bVar1;
  long lVar2;
  ulong *puVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  bVar1 = *(byte *)((long)param_1 + 0x71);
  if (bVar1 == 0) {
    uVar5 = 0;
    if (*param_1 != 0) {
      uVar5 = (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    puVar4 = PTR_free_00713af8;
    lVar2 = param_1[4];
    lVar8 = param_1[5];
    if (lVar8 != 0) {
      puVar7 = (undefined8 *)(lVar2 + 8);
      do {
        if (puVar7[-1] != 0) {
          uVar5 = (*(code *)puVar4)(*puVar7);
        }
        puVar7 = puVar7 + 3;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    lVar8 = param_1[3];
  }
  else {
    if (bVar1 != 3) {
      return (ulong)bVar1;
    }
    bVar1 = *(byte *)((long)param_1 + 0x69);
    if (bVar1 == 3) {
      puVar3 = (ulong *)param_1[0xc];
      uVar6 = 0xcc;
      LOCK();
      uVar5 = *puVar3;
      if (uVar5 == 0xcc) {
        *puVar3 = 0x84;
      }
      else {
        uVar6 = uVar5;
      }
      UNLOCK();
      if (uVar5 == 0xcc) {
        return uVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x00270818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(puVar3[2] + 0x20))();
      return uVar5;
    }
    if (bVar1 != 0) {
      return (ulong)bVar1;
    }
    uVar5 = 0;
    if (param_1[6] != 0) {
      uVar5 = (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    puVar4 = PTR_free_00713af8;
    lVar2 = param_1[10];
    lVar8 = param_1[0xb];
    if (lVar8 != 0) {
      puVar7 = (undefined8 *)(lVar2 + 8);
      do {
        if (puVar7[-1] != 0) {
          uVar5 = (*(code *)puVar4)(*puVar7);
        }
        puVar7 = puVar7 + 3;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    lVar8 = param_1[9];
  }
  if (lVar8 == 0) {
    return uVar5;
  }
  uVar5 = (*(code *)PTR_free_00713af8)(lVar2);
  return uVar5;
}

