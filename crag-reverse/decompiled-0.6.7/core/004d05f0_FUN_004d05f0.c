// FUN_004d05f0

void FUN_004d05f0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5
                 ,undefined8 param_6,long param_7,char param_8)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long local_78;
  long local_68;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_3c [12];
  
  local_48 = param_6;
  FUN_00657e90(&local_60);
  iVar7 = (int)local_60 >> 0xd;
  iVar6 = iVar7 + -1;
  iVar4 = 0;
  if (iVar7 < 1) {
    iVar4 = (1U - iVar7) / 400 + 1;
    iVar6 = iVar6 + iVar4 * 400;
    iVar4 = iVar4 * -0x23ab1;
  }
  uVar5 = (ulong)uStack_58 / 1000000 +
          ((long)(int)((((local_60 >> 4 & 0x1ff) + iVar4) - iVar6 / 100) + (iVar6 * 0x5b5 >> 2) +
                       (iVar6 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)uStack_5c) * 1000;
  uVar3 = 0;
  if (0 < (long)uVar5) {
    uVar3 = uVar5;
  }
  lVar2 = FUN_004dbc20(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2,
                       param_3);
  if (lVar2 != 0) {
    iVar6 = 1;
    if (*(long *)(lVar2 + 0x1d8) != -1) {
      uVar5 = 0;
      if (*(ulong *)(lVar2 + 0x208) <= uVar3) {
        uVar5 = uVar3 - *(ulong *)(lVar2 + 0x208);
      }
      if (uVar5 < 0x493e1) {
        iVar4 = *(int *)(lVar2 + 0x210) + 1;
        iVar6 = -1;
        if (iVar4 != 0) {
          iVar6 = iVar4;
        }
      }
    }
    *(undefined1 *)(lVar2 + 0x27a) = 3;
    uVar9 = param_5 == 0;
    if (param_5 < 0) {
      FUN_006517d0();
    }
    if ((bool)uVar9) {
      local_78 = 1;
    }
    else {
      local_78 = (*(code *)PTR_malloc_00713ae0)(param_5);
      if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_5);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_78,param_4,param_5);
    }
    if (param_7 < 0) {
      uVar8 = 0;
LAB_004d0779:
                    /* try { // try from 004d0779 to 004d0787 has its CatchHandler @ 004d096f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar8,param_7);
    }
    if (param_7 == 0) {
      local_68 = 1;
    }
    else {
      local_68 = (*(code *)PTR_malloc_00713ae0)(param_7);
      if (local_68 == 0) {
        uVar8 = 1;
        goto LAB_004d0779;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_68,local_48,param_7);
    }
    uVar9 = 1;
    if (param_8 == '\0') {
      uVar9 = *(undefined1 *)(lVar2 + 0x279);
    }
    lVar1 = *(long *)(lVar2 + 0x1d8);
    if (lVar1 != -1) {
      if (0 < *(long *)(lVar2 + 0x1f0)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x1f8));
      }
      if (lVar1 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x1e0));
      }
    }
    *(long *)(lVar2 + 0x1d8) = param_7;
    *(long *)(lVar2 + 0x1e0) = local_68;
    *(long *)(lVar2 + 0x1e8) = param_7;
    *(long *)(lVar2 + 0x1f0) = param_5;
    *(long *)(lVar2 + 0x1f8) = local_78;
    *(long *)(lVar2 + 0x200) = param_5;
    *(ulong *)(lVar2 + 0x208) = uVar3;
    *(int *)(lVar2 + 0x210) = iVar6;
    *(undefined1 *)(lVar2 + 0x214) = uVar9;
    if (0 < *(long *)(lVar2 + 0x1c0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x1c8));
    }
    *(undefined8 *)(lVar2 + 0x1c0) = 0xffffffffffffffff;
    *(undefined2 *)(lVar2 + 0x278) = 0;
    FUN_00657e90(local_3c);
    FUN_004956f0(&local_60,local_3c);
    if (*(long *)(lVar2 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar2 + 0x68));
    }
    *(undefined8 *)(lVar2 + 0x70) = local_50;
    *(uint *)(lVar2 + 0x60) = local_60;
    *(uint *)(lVar2 + 100) = uStack_5c;
    *(uint *)(lVar2 + 0x68) = uStack_58;
    *(undefined4 *)(lVar2 + 0x6c) = uStack_54;
    *(ulong *)(lVar2 + 0x260) = uVar3;
  }
  uVar3 = FUN_004db9e0(param_1);
  if (((uVar3 == 0) || (((uint)uVar3 & 3) - 2 < 2)) || ((uVar3 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004d0934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar3 + 0x17))(uVar3 - 1);
  return;
}

