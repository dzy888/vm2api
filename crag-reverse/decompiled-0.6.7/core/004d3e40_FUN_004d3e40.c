// FUN_004d3e40

void FUN_004d3e40(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined1 local_3c [12];
  
  lVar2 = FUN_004dbc20(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2);
  if (lVar2 != 0) {
    if (0 < *(long *)(lVar2 + 0x128)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x130));
    }
    *(undefined8 *)(lVar2 + 0x128) = 0xffffffffffffffff;
    lVar8 = *(long *)(lVar2 + 0xd0);
    *(undefined8 *)(lVar2 + 0xd0) = 0;
    puVar1 = PTR_free_00713af8;
    if (lVar8 != 0) {
      puVar9 = (undefined8 *)(*(long *)(lVar2 + 200) + 0x38);
      do {
        if (puVar9[-7] != 0) {
          (*(code *)puVar1)(puVar9[-6]);
        }
        if (puVar9[-4] != 0) {
          (*(code *)puVar1)(puVar9[-3]);
        }
        if (puVar9[-1] != 0) {
          (*(code *)puVar1)(*puVar9);
        }
        puVar9 = puVar9 + 9;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if (*(long *)(lVar2 + 0x158) != -1) {
      if (*(long *)(lVar2 + 0x158) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x160));
      }
      if (*(long *)(lVar2 + 0x170) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x178));
      }
      if (*(long *)(lVar2 + 0x188) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 400));
      }
    }
    *(undefined8 *)(lVar2 + 0x158) = 0xffffffffffffffff;
    *(undefined1 *)(lVar2 + 0x27a) = 0;
    if (0 < *(long *)(lVar2 + 0x1c0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x1c8));
    }
    *(undefined8 *)(lVar2 + 0x1c0) = 0xffffffffffffffff;
    *(undefined2 *)(lVar2 + 0x278) = 0;
    lVar8 = *(long *)(lVar2 + 0x1d8);
    if (lVar8 != -1) {
      if (0 < *(long *)(lVar2 + 0x1f0)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x1f8));
      }
      if (lVar8 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x1e0));
      }
    }
    *(undefined8 *)(lVar2 + 0x1d8) = 0xffffffffffffffff;
    FUN_00657e90(local_3c);
    FUN_004956f0(&local_58,local_3c);
    if (*(long *)(lVar2 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x68));
    }
    *(undefined8 *)(lVar2 + 0x70) = local_48;
    *(uint *)(lVar2 + 0x60) = local_58;
    *(uint *)(lVar2 + 100) = uStack_54;
    *(uint *)(lVar2 + 0x68) = uStack_50;
    *(undefined4 *)(lVar2 + 0x6c) = uStack_4c;
    FUN_00657e90(&local_58);
    iVar7 = (int)local_58 >> 0xd;
    iVar6 = iVar7 + -1;
    iVar4 = 0;
    if (iVar7 < 1) {
      iVar4 = (1U - iVar7) / 400 + 1;
      iVar6 = iVar6 + iVar4 * 400;
      iVar4 = iVar4 * -0x23ab1;
    }
    lVar5 = (ulong)uStack_50 / 1000000 +
            ((long)(int)((((local_58 >> 4 & 0x1ff) + iVar4) - iVar6 / 100) + (iVar6 * 0x5b5 >> 2) +
                         (iVar6 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)uStack_54) * 1000;
    lVar8 = 0;
    if (0 < lVar5) {
      lVar8 = lVar5;
    }
    *(long *)(lVar2 + 0x260) = lVar8;
  }
  uVar3 = FUN_004db9e0(param_1);
  if (uVar3 != 0) {
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x004d410e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      return;
    }
  }
  return;
}

