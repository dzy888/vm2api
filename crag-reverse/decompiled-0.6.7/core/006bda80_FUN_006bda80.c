// FUN_006bda80

void FUN_006bda80(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 unaff_R15;
  undefined1 auVar6 [16];
  long local_40;
  long local_38;
  ulong local_30;
  ulong local_28;
  
  lVar4 = *param_2;
  if (lVar4 == -1) {
    uVar5 = 0;
    goto LAB_006bdb9a;
  }
  local_38 = param_2[1];
  local_30 = param_2[2];
  local_40 = lVar4;
  if (local_30 < 0x10) {
    if (local_30 != 0) {
      local_28 = 0;
      do {
        if (*(char *)(local_38 + local_28) == '\0') {
LAB_006bdbda:
                    /* try { // try from 006bdbea to 006bdc0c has its CatchHandler @ 006bdc36 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0(&DAT_0018da5d,0x2f,&local_40,&PTR_LAB_00710c90,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_00711690);
        }
        local_28 = local_28 + 1;
      } while (local_30 != local_28);
    }
  }
  else {
    uVar3 = (local_38 + 7U & 0xfffffffffffffff8) - local_38;
    if (uVar3 == 0) {
      uVar3 = 0;
LAB_006bdb1b:
      do {
        uVar1 = *(ulong *)(local_38 + 8 + uVar3);
        if (((0x101010101010100 - *(ulong *)(local_38 + uVar3) | *(ulong *)(local_38 + uVar3)) &
             0x8080808080808080 & (0x101010101010100 - uVar1 | uVar1)) != 0x8080808080808080) break;
        uVar3 = uVar3 + 0x10;
      } while (uVar3 <= local_30 - 0x10);
    }
    else {
      local_28 = 0;
      do {
        if (*(char *)(local_38 + local_28) == '\0') goto LAB_006bdbda;
        local_28 = local_28 + 1;
      } while (uVar3 != local_28);
      if (uVar3 <= local_30 - 0x10) goto LAB_006bdb1b;
    }
    if (local_30 != uVar3) {
      lVar4 = 0;
      do {
        if (*(char *)(local_38 + uVar3 + lVar4) == '\0') {
          local_28 = lVar4 + uVar3;
          goto LAB_006bdbda;
        }
        lVar4 = lVar4 + 1;
      } while (local_30 - uVar3 != lVar4);
    }
  }
  auVar6 = FUN_00651a80(&local_40);
  unaff_R15 = auVar6._8_8_;
  uVar5 = auVar6._0_8_;
LAB_006bdb9a:
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x30);
  if (puVar2 == (undefined8 *)0x0) {
                    /* try { // try from 006bdc0f to 006bdc1d has its CatchHandler @ 006bdc20 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x30);
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  puVar2[3] = uVar5;
  puVar2[4] = unaff_R15;
  puVar2[2] = param_1;
  *(undefined4 *)(puVar2 + 5) = 0;
  return;
}

