// FUN_00652040

void FUN_00652040(long *param_1,long param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  long local_48;
  long local_40;
  ulong local_38;
  
  lVar5 = param_3 + 1;
  if (lVar5 < 0) {
    FUN_006517d0();
LAB_006521ac:
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,lVar5);
  }
  lVar1 = (*(code *)PTR_malloc_00713ae0)(lVar5);
  if (lVar1 == 0) goto LAB_006521ac;
  if (param_3 == 0) goto LAB_00652160;
  (*(code *)PTR_memcpy_00713ae8)(lVar1,param_2,param_3);
  if (param_3 < 0x10) {
    uVar3 = 0;
    do {
      if (*(char *)(param_2 + uVar3) == '\0') {
LAB_00652189:
        *param_1 = lVar5;
        param_1[1] = lVar1;
        param_1[2] = param_3;
        param_1[3] = uVar3;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (param_3 != uVar3);
    goto LAB_00652160;
  }
  uVar2 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
  if (uVar2 == 0) {
    uVar2 = 0;
LAB_006520cc:
    do {
      uVar3 = *(ulong *)(param_2 + 8 + uVar2);
      if (((0x101010101010100 - *(ulong *)(param_2 + uVar2) | *(ulong *)(param_2 + uVar2)) &
           0x8080808080808080 & (0x101010101010100 - uVar3 | uVar3)) != 0x8080808080808080) break;
      uVar2 = uVar2 + 0x10;
    } while (uVar2 <= param_3 - 0x10);
  }
  else {
    uVar3 = 0;
    do {
      if (*(char *)(param_2 + uVar3) == '\0') goto LAB_00652189;
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
    if (uVar2 <= param_3 - 0x10) goto LAB_006520cc;
  }
  if (param_3 != uVar2) {
    lVar4 = 0;
    do {
      if (*(char *)(param_2 + uVar2 + lVar4) == '\0') {
        uVar3 = lVar4 + uVar2;
        goto LAB_00652189;
      }
      lVar4 = lVar4 + 1;
    } while (param_3 - uVar2 != lVar4);
  }
LAB_00652160:
  local_48 = lVar5;
  local_40 = lVar1;
  local_38 = param_3;
  auVar6 = FUN_00651a80(&local_48);
  *(undefined1 (*) [16])(param_1 + 1) = auVar6;
  *param_1 = -1;
  return;
}

