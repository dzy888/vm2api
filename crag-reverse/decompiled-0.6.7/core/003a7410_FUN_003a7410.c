// FUN_003a7410

void FUN_003a7410(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  bool bVar14;
  undefined1 auVar15 [12];
  long *local_88;
  long local_80;
  ulong local_78;
  uint local_6c;
  long *local_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  uint local_48;
  undefined1 local_40 [12];
  
  local_60 = *param_1;
  plVar11 = (long *)param_1[1];
  local_68 = plVar11 + 0x20;
  FUN_004b9cc0(local_68,local_60,param_2);
  if ((*plVar11 + plVar11[0x31] != (~plVar11[0x32] & plVar11[0x10])) ||
     ((plVar11[0x32] & plVar11[0x10]) != 0)) {
    LOCK();
    if (*(long *)(param_2 + 0x18) == 0) {
      *(long *)(param_2 + 0x18) = 1;
    }
    UNLOCK();
  }
  puVar3 = PTR___errno_location_00713b48;
  puVar2 = PTR_syscall_00713b00;
  uVar9 = *(uint *)((long *)param_1[2] + 1);
  if (uVar9 == 0xffffffff) {
    while( true ) {
      uVar8 = *(ulong *)(param_2 + 0x18);
      if (uVar8 != 0) break;
      lVar5 = *(long *)(param_2 + 0x10);
      LOCK();
      piVar10 = (int *)(lVar5 + 0x28);
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (*piVar10 != 0) {
        piVar10 = (int *)(lVar5 + 0x28);
        do {
          local_88 = (long *)0x0;
          while (*piVar10 == -1) {
            plVar11 = (long *)0x0;
            if ((char)local_88 != '\0') {
              plVar11 = &local_80;
            }
            lVar5 = (*(code *)puVar2)(0xca,piVar10,0x89,0xffffffff,plVar11,0,0xffffffff);
            if ((-1 < lVar5) || (piVar6 = (int *)(*(code *)puVar3)(), *piVar6 != 4)) break;
          }
          LOCK();
          iVar13 = *piVar10;
          if (iVar13 == 1) {
            *piVar10 = 0;
          }
          UNLOCK();
        } while (iVar13 != 1);
      }
    }
LAB_003a76b5:
    if (uVar8 - 1 < 2) {
LAB_003a76bf:
      if (uVar8 - 1 < 2) {
LAB_003a76c9:
        FUN_004b9740(&local_88,local_68,local_60);
        if (local_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007086d8);
        }
        LOCK();
        *local_88 = *local_88 + -1;
        UNLOCK();
        if (*local_88 == 0) {
          FUN_006d9690();
        }
      }
      else if (uVar8 != 3) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_007086c0);
      }
    }
    return;
  }
  local_58 = *(long *)param_1[2];
  local_6c = uVar9;
LAB_003a74b4:
  while (uVar8 = *(ulong *)(param_2 + 0x18), uVar8 == 0) {
    auVar15 = FUN_006bd480(1);
    bVar14 = auVar15._0_8_ < local_58;
    if (auVar15._0_8_ == local_58) {
      bVar14 = auVar15._8_4_ < local_6c;
    }
    if (!bVar14) {
      uVar7 = 0;
      LOCK();
      uVar1 = *(ulong *)(param_2 + 0x18);
      if (uVar1 == 0) {
        *(ulong *)(param_2 + 0x18) = 1;
      }
      else {
        uVar7 = uVar1;
      }
      UNLOCK();
      uVar8 = 3;
      if (uVar7 < 3) {
        uVar8 = uVar7;
      }
      if (uVar1 == 0) goto LAB_003a76c9;
      goto LAB_003a76bf;
    }
    local_50 = local_58;
    local_48 = local_6c;
    local_40 = auVar15;
    FUN_006bd370(&local_88,&local_50,local_40);
    iVar13 = 0;
    if ((char)local_88 == '\0') goto LAB_003a7540;
    lVar5 = *(long *)(param_2 + 0x10);
    LOCK();
    piVar10 = (int *)(lVar5 + 0x28);
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (*piVar10 != 0) goto LAB_003a7558;
  }
  goto LAB_003a76b5;
LAB_003a7540:
  lVar5 = *(long *)(param_2 + 0x10);
  LOCK();
  piVar10 = (int *)(lVar5 + 0x28);
  *piVar10 = *piVar10 + -1;
  UNLOCK();
  iVar13 = (int)local_78;
  if (*piVar10 == 0) goto LAB_003a74b4;
LAB_003a7558:
  lVar12 = local_80;
  if ((char)local_88 != '\0') {
    lVar12 = 0;
  }
  auVar15 = FUN_006bd480(1);
  lVar4 = auVar15._0_8_ + lVar12;
  local_88 = (long *)0x0;
  if (lVar12 < 0 == SCARRY8(auVar15._0_8_,lVar12)) {
    uVar9 = auVar15._8_4_ + iVar13;
    if (999999999 < uVar9) {
      bVar14 = SCARRY8(lVar4,1);
      lVar4 = lVar4 + 1;
      if (bVar14) {
        local_88 = (long *)0x0;
        goto LAB_003a75ab;
      }
      uVar9 = uVar9 + 0xc4653600;
    }
    local_78 = (ulong)uVar9;
    local_88 = (long *)0x1;
    local_80 = lVar4;
  }
LAB_003a75ab:
  piVar10 = (int *)(lVar5 + 0x28);
  do {
    if (*piVar10 != -1) break;
    plVar11 = (long *)0x0;
    if ((char)local_88 != '\0') {
      plVar11 = &local_80;
    }
    lVar5 = (*(code *)puVar2)(0xca,piVar10,0x89,0xffffffff,plVar11,0,0xffffffff);
    if (-1 < lVar5) break;
    piVar6 = (int *)(*(code *)puVar3)();
  } while (*piVar6 == 4);
  LOCK();
  *piVar10 = 0;
  UNLOCK();
  goto LAB_003a74b4;
}

