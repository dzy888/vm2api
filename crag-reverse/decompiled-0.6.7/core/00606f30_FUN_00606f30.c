// FUN_00606f30

void FUN_00606f30(ulong *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong local_38;
  ulong uStack_30;
  ulong local_28;
  
  if (param_3 < 0x1001) {
    if (param_3 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = (*(code *)PTR_malloc_00713ae0)(param_3);
      if (uVar1 == 0) {
LAB_0060704d:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar1,param_2,param_3);
    }
    *param_1 = param_3;
    param_1[1] = uVar1;
    param_1[2] = param_3;
  }
  else {
    param_3 = 0x1000;
    do {
      if (-0x41 < *(char *)(param_2 + param_3)) {
LAB_00606fd2:
        uStack_30 = (*(code *)PTR_malloc_00713ae0)(param_3);
        if (uStack_30 == 0) goto LAB_0060704d;
        (*(code *)PTR_memcpy_00713ae8)(uStack_30,param_2,param_3);
        goto LAB_00606ff2;
      }
      if (-0x41 < *(char *)(param_2 + -1 + param_3)) {
        param_3 = param_3 - 1;
        goto LAB_00606fd2;
      }
      if (-0x41 < *(char *)(param_2 + -2 + param_3)) {
        param_3 = param_3 - 2;
        goto LAB_00606fd2;
      }
      if (-0x41 < *(char *)(param_2 + -3 + param_3)) {
        param_3 = param_3 - 3;
        goto LAB_00606fd2;
      }
      param_3 = param_3 - 4;
    } while (param_3 != 0);
    uStack_30 = 1;
    param_3 = 0;
LAB_00606ff2:
    local_38 = param_3;
    local_28 = param_3;
                    /* try { // try from 00607000 to 0060701a has its CatchHandler @ 0060705a */
    FUN_002ca600(&local_38,param_3,3,1,1);
    *(undefined2 *)(uStack_30 + param_3) = 0x80e2;
    *(undefined1 *)(uStack_30 + 2 + param_3) = 0xa6;
    param_1[2] = param_3 + 3;
    *param_1 = local_38;
    param_1[1] = uStack_30;
  }
  return;
}

