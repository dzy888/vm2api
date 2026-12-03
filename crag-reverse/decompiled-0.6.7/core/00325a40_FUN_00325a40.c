// FUN_00325a40

void FUN_00325a40(long *param_1,long *param_2)

{
  long lVar1;
  undefined1 uVar2;
  char local_38;
  char cStack_37;
  undefined6 uStack_36;
  long local_30;
  long local_28;
  
  FUN_002cd880(&local_38);
  if (local_38 == '\x01') {
    param_1[1] = local_30;
    *param_1 = -2;
    return;
  }
  if (cStack_37 == '\0') {
    *param_1 = -1;
    return;
  }
  lVar1 = *param_2;
  *(long *)(lVar1 + 0x28) = *(long *)(lVar1 + 0x28) + 1;
  *(undefined8 *)(lVar1 + 0x10) = 0;
  FUN_00687f00(&local_38,lVar1 + 0x18);
  lVar1 = CONCAT62(uStack_36,CONCAT11(cStack_37,local_38));
  if (lVar1 == 2) {
    param_1[1] = local_30;
    *param_1 = -2;
    return;
  }
  if ((int)lVar1 == 1) {
    if (local_28 < 0) {
LAB_00325afe:
      uVar2 = local_28 == 0;
      FUN_006517d0();
      goto LAB_00325b03;
    }
    if (local_28 == 0) goto LAB_00325b05;
  }
  else {
    uVar2 = local_28 == 0;
    if (local_28 < 0) goto LAB_00325afe;
LAB_00325b03:
    if ((bool)uVar2) {
LAB_00325b05:
      lVar1 = 1;
      goto LAB_00325b0b;
    }
  }
  lVar1 = FUN_0064f820(local_28,1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,local_28);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar1,local_30,local_28);
LAB_00325b0b:
  *param_1 = local_28;
  param_1[1] = lVar1;
  param_1[2] = local_28;
  return;
}

