// FUN_00311cd0

void FUN_00311cd0(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 uVar5;
  undefined1 local_39;
  long local_38;
  long local_30;
  long local_28;
  
  uVar1 = *(ulong *)(param_2 + 0x28);
  if (uVar1 < *(ulong *)(param_2 + 0x20)) {
    do {
      uVar4 = (ulong)*(byte *)(*(long *)(param_2 + 0x18) + uVar1);
      if (0x22 < uVar4) {
LAB_00311de6:
        uVar3 = FUN_004e21c0(param_2,&local_39,&DAT_00705420);
        lVar2 = FUN_0021b870(uVar3,param_2);
        goto LAB_00311d37;
      }
      if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
        if (uVar4 != 0x22) goto LAB_00311de6;
        *(ulong *)(param_2 + 0x28) = uVar1 + 1;
        *(undefined8 *)(param_2 + 0x10) = 0;
        FUN_00686fa0(&local_38,param_2 + 0x18,param_2);
        if (local_38 == 2) {
          param_1[1] = local_30;
          *param_1 = -1;
          return;
        }
        if ((int)local_38 == 1) {
          if (local_28 < 0) {
LAB_00311dc2:
            uVar5 = local_28 == 0;
            FUN_006517d0();
            goto LAB_00311dc7;
          }
          if (local_28 == 0) goto LAB_00311dc9;
        }
        else {
          uVar5 = local_28 == 0;
          if (local_28 < 0) goto LAB_00311dc2;
LAB_00311dc7:
          if ((bool)uVar5) {
LAB_00311dc9:
            lVar2 = 1;
            goto LAB_00311dcf;
          }
        }
        lVar2 = (*(code *)PTR_malloc_00713ae0)(local_28);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,local_28);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar2,local_30,local_28);
LAB_00311dcf:
        *param_1 = local_28;
        param_1[1] = lVar2;
        param_1[2] = local_28;
        return;
      }
      uVar1 = uVar1 + 1;
      *(ulong *)(param_2 + 0x28) = uVar1;
    } while (*(ulong *)(param_2 + 0x20) != uVar1);
  }
  local_38 = 5;
  lVar2 = FUN_004e1800(param_2,&local_38);
LAB_00311d37:
  param_1[1] = lVar2;
  *param_1 = -1;
  return;
}

