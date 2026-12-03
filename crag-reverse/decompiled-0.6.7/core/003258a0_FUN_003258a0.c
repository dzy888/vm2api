// FUN_003258a0

void FUN_003258a0(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 uVar6;
  undefined1 local_39;
  long local_38;
  long local_30;
  long local_28;
  
  uVar1 = *(ulong *)(param_2 + 0x20);
  uVar2 = *(ulong *)(param_2 + 0x28);
  if (uVar2 < uVar1) {
    do {
      uVar5 = (ulong)*(byte *)(*(long *)(param_2 + 0x18) + uVar2);
      if (0x3a < uVar5) {
LAB_003259f4:
        local_38 = 6;
        goto LAB_0032593c;
      }
      if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) {
        if (uVar5 != 0x3a) goto LAB_003259f4;
        uVar2 = uVar2 + 1;
        *(ulong *)(param_2 + 0x28) = uVar2;
        if (uVar1 <= uVar2) goto LAB_00325933;
        goto LAB_00325912;
      }
      uVar2 = uVar2 + 1;
      *(ulong *)(param_2 + 0x28) = uVar2;
    } while (uVar1 != uVar2);
  }
  local_38 = 3;
  goto LAB_0032593c;
LAB_00325912:
  do {
    uVar5 = (ulong)*(byte *)(*(long *)(param_2 + 0x18) + uVar2);
    if (0x22 < uVar5) {
LAB_00325a02:
      uVar4 = FUN_004e21c0(param_2,&local_39,&DAT_00705440);
      lVar3 = FUN_0021b870(uVar4,param_2);
      goto LAB_00325949;
    }
    if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) {
      if (uVar5 != 0x22) goto LAB_00325a02;
      *(ulong *)(param_2 + 0x28) = uVar2 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00686fa0(&local_38,param_2 + 0x18,param_2);
      if (local_38 == 2) {
        param_1[1] = local_30;
        *param_1 = 0;
        return;
      }
      if ((int)local_38 == 1) {
        if (local_28 < 0) {
LAB_003259d4:
          uVar6 = local_28 == 0;
          FUN_006517d0();
          goto LAB_003259d9;
        }
        if (local_28 == 0) goto LAB_003259db;
      }
      else {
        uVar6 = local_28 == 0;
        if (local_28 < 0) goto LAB_003259d4;
LAB_003259d9:
        if ((bool)uVar6) {
LAB_003259db:
          lVar3 = 1;
          goto LAB_003259e1;
        }
      }
      lVar3 = (*(code *)PTR_malloc_00713ae0)(local_28);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_28);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar3,local_30,local_28);
LAB_003259e1:
      *param_1 = lVar3;
      param_1[1] = local_28;
      return;
    }
    uVar2 = uVar2 + 1;
    *(ulong *)(param_2 + 0x28) = uVar2;
  } while (uVar1 != uVar2);
LAB_00325933:
  local_38 = 5;
LAB_0032593c:
  lVar3 = FUN_004e1800(param_2,&local_38);
LAB_00325949:
  param_1[1] = lVar3;
  *param_1 = 0;
  return;
}

