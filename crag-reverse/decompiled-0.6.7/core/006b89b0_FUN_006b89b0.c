// FUN_006b89b0

void FUN_006b89b0(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  
  uVar1 = param_1[3];
  puVar10 = param_1 + 6;
  uVar8 = 2;
  uVar11 = uVar1;
  if (uVar1 < *param_1) {
    do {
      uVar2 = *puVar10;
      if (uVar11 <= uVar2) goto LAB_006b8a09;
      uVar8 = uVar8 + 1;
      puVar10 = puVar10 + 3;
      uVar11 = uVar2;
    } while (param_2 != uVar8);
  }
  else {
    do {
      uVar2 = *puVar10;
      if (uVar2 < uVar11) goto LAB_006b8a09;
      uVar8 = uVar8 + 1;
      puVar10 = puVar10 + 3;
      uVar11 = uVar2;
    } while (param_2 != uVar8);
  }
LAB_006b8a0e:
  if (uVar1 < *param_1) {
    lVar9 = 0;
    lVar4 = param_2 * 0x18;
    do {
      lVar7 = lVar4 + -0x18;
      uVar3 = *(undefined8 *)((long)param_1 + lVar9);
      uVar5 = ((undefined8 *)((long)param_1 + lVar9))[1];
      uVar6 = ((undefined8 *)((long)param_1 + lVar7))[1];
      *(undefined8 *)((long)param_1 + lVar9) = *(undefined8 *)((long)param_1 + lVar7);
      ((undefined8 *)((long)param_1 + lVar9))[1] = uVar6;
      *(undefined8 *)((long)param_1 + lVar7) = uVar3;
      ((undefined8 *)((long)param_1 + lVar7))[1] = uVar5;
      uVar3 = *(undefined8 *)((long)param_1 + lVar9 + 0x10);
      *(undefined8 *)((long)param_1 + lVar9 + 0x10) = *(undefined8 *)((long)param_1 + lVar4 + -8);
      *(undefined8 *)((long)param_1 + lVar4 + -8) = uVar3;
      lVar9 = lVar9 + 0x18;
      lVar4 = lVar7;
    } while ((param_2 * 4 & 0xfffffffffffffff8) * 3 != lVar9);
  }
  return;
LAB_006b8a09:
  if (uVar8 != param_2) {
    lVar4 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar4 == 0; lVar4 = lVar4 + -1) {
      }
    }
    FUN_006b8a90(param_1,param_2,0,((uint)lVar4 ^ 0x3f) * 2 ^ 0x7e);
    return;
  }
  goto LAB_006b8a0e;
}

