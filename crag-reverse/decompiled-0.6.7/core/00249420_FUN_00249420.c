// FUN_00249420

void FUN_00249420(byte *param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong auStack_90 [3];
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long alStack_48 [2];
  long lStack_38;
  
  puVar2 = PTR_free_00713af8;
  if (*param_1 == 0xff) {
    FUN_0024e980(param_1 + 0x10);
    return;
  }
  bVar1 = *param_1;
  if (2 < bVar1) {
    if (bVar1 == 3) {
      if (*(long *)(param_1 + 8) != 0) {
        lVar4 = *(long *)(param_1 + 0x10);
LAB_002811e1:
        (*(code *)PTR_free_00713af8)(lVar4);
        return;
      }
    }
    else if (bVar1 == 4) {
      lVar4 = *(long *)(param_1 + 0x10);
      lVar3 = lVar4;
      for (lVar5 = *(long *)(param_1 + 0x18) + 1; lVar5 != 1; lVar5 = lVar5 + -1) {
        FUN_00281130(lVar3);
        lVar3 = lVar3 + 0x20;
      }
      if (*(long *)(param_1 + 8) != 0) goto LAB_002811e1;
    }
    else {
      lVar4 = *(long *)(param_1 + 8);
      if (lVar4 == 0) {
        uStack_50 = 0;
      }
      else {
        uStack_78 = *(undefined8 *)(param_1 + 0x10);
        uStack_50 = *(undefined8 *)(param_1 + 0x18);
        auStack_90[1] = 0;
        uStack_68 = 0;
        auStack_90[2] = lVar4;
        lStack_60 = lVar4;
        uStack_58 = uStack_78;
      }
      auStack_90[0] = (ulong)(lVar4 != 0);
      uStack_70 = auStack_90[0];
      while( true ) {
        FUN_00686a90(alStack_48,auStack_90);
        lVar3 = lStack_38;
        lVar4 = alStack_48[0];
        if (alStack_48[0] == 0) break;
        if (*(long *)(alStack_48[0] + 0x168 + lStack_38 * 0x18) != 0) {
          (*(code *)puVar2)(*(undefined8 *)(alStack_48[0] + lStack_38 * 0x18 + 0x170));
        }
        FUN_00281130(lVar4 + lVar3 * 0x20);
      }
    }
  }
  return;
}

