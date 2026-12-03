// FUN_003a70d0

void FUN_003a70d0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  bool bVar15;
  undefined1 auVar16 [12];
  long *local_88;
  long local_80;
  ulong local_78;
  uint local_6c;
  ulong *local_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  uint local_48;
  undefined1 local_40 [12];
  
  local_60 = *param_1;
  puVar2 = (ulong *)param_1[1];
  local_68 = puVar2 + 0x28;
  FUN_004b9cc0(local_68,local_60,param_2);
  if (((~puVar2[0x32] & puVar2[0x10]) != *puVar2) || ((puVar2[0x32] & puVar2[0x10]) != 0)) {
    LOCK();
    if (*(long *)(param_2 + 0x18) == 0) {
      *(long *)(param_2 + 0x18) = 1;
    }
    UNLOCK();
  }
  puVar4 = PTR___errno_location_00713b48;
  puVar3 = PTR_syscall_00713b00;
  uVar10 = *(uint *)((long *)param_1[2] + 1);
  if (uVar10 == 0xffffffff) {
    while( true ) {
      uVar9 = *(ulong *)(param_2 + 0x18);
      if (uVar9 != 0) break;
      lVar6 = *(long *)(param_2 + 0x10);
      LOCK();
      piVar11 = (int *)(lVar6 + 0x28);
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (*piVar11 != 0) {
        piVar11 = (int *)(lVar6 + 0x28);
        do {
          local_88 = (long *)0x0;
          while (*piVar11 == -1) {
            plVar12 = (long *)0x0;
            if ((char)local_88 != '\0') {
              plVar12 = &local_80;
            }
            lVar6 = (*(code *)puVar3)(0xca,piVar11,0x89,0xffffffff,plVar12,0,0xffffffff);
            if ((-1 < lVar6) || (piVar7 = (int *)(*(code *)puVar4)(), *piVar7 != 4)) break;
          }
          LOCK();
          iVar14 = *piVar11;
          if (iVar14 == 1) {
            *piVar11 = 0;
          }
          UNLOCK();
        } while (iVar14 != 1);
      }
    }
LAB_003a7375:
    if (uVar9 - 1 < 2) {
LAB_003a737f:
      if (uVar9 - 1 < 2) {
LAB_003a7389:
        FUN_004b9740(&local_88,local_68,local_60);
        if (local_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007086a8);
        }
        LOCK();
        *local_88 = *local_88 + -1;
        UNLOCK();
        if (*local_88 == 0) {
          FUN_006d9690();
        }
      }
      else if (uVar9 != 3) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00708690);
      }
    }
    return;
  }
  local_58 = *(long *)param_1[2];
  local_6c = uVar10;
LAB_003a7174:
  while (uVar9 = *(ulong *)(param_2 + 0x18), uVar9 == 0) {
    auVar16 = FUN_006bd480(1);
    bVar15 = auVar16._0_8_ < local_58;
    if (auVar16._0_8_ == local_58) {
      bVar15 = auVar16._8_4_ < local_6c;
    }
    if (!bVar15) {
      uVar8 = 0;
      LOCK();
      uVar1 = *(ulong *)(param_2 + 0x18);
      if (uVar1 == 0) {
        *(ulong *)(param_2 + 0x18) = 1;
      }
      else {
        uVar8 = uVar1;
      }
      UNLOCK();
      uVar9 = 3;
      if (uVar8 < 3) {
        uVar9 = uVar8;
      }
      if (uVar1 == 0) goto LAB_003a7389;
      goto LAB_003a737f;
    }
    local_50 = local_58;
    local_48 = local_6c;
    local_40 = auVar16;
    FUN_006bd370(&local_88,&local_50,local_40);
    iVar14 = 0;
    if ((char)local_88 == '\0') goto LAB_003a7200;
    lVar6 = *(long *)(param_2 + 0x10);
    LOCK();
    piVar11 = (int *)(lVar6 + 0x28);
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (*piVar11 != 0) goto LAB_003a7218;
  }
  goto LAB_003a7375;
LAB_003a7200:
  lVar6 = *(long *)(param_2 + 0x10);
  LOCK();
  piVar11 = (int *)(lVar6 + 0x28);
  *piVar11 = *piVar11 + -1;
  UNLOCK();
  iVar14 = (int)local_78;
  if (*piVar11 == 0) goto LAB_003a7174;
LAB_003a7218:
  lVar13 = local_80;
  if ((char)local_88 != '\0') {
    lVar13 = 0;
  }
  auVar16 = FUN_006bd480(1);
  lVar5 = auVar16._0_8_ + lVar13;
  local_88 = (long *)0x0;
  if (lVar13 < 0 == SCARRY8(auVar16._0_8_,lVar13)) {
    uVar10 = auVar16._8_4_ + iVar14;
    if (999999999 < uVar10) {
      bVar15 = SCARRY8(lVar5,1);
      lVar5 = lVar5 + 1;
      if (bVar15) {
        local_88 = (long *)0x0;
        goto LAB_003a726b;
      }
      uVar10 = uVar10 + 0xc4653600;
    }
    local_78 = (ulong)uVar10;
    local_88 = (long *)0x1;
    local_80 = lVar5;
  }
LAB_003a726b:
  piVar11 = (int *)(lVar6 + 0x28);
  do {
    if (*piVar11 != -1) break;
    plVar12 = (long *)0x0;
    if ((char)local_88 != '\0') {
      plVar12 = &local_80;
    }
    lVar6 = (*(code *)puVar3)(0xca,piVar11,0x89,0xffffffff,plVar12,0,0xffffffff);
    if (-1 < lVar6) break;
    piVar7 = (int *)(*(code *)puVar4)();
  } while (*piVar7 == 4);
  LOCK();
  *piVar11 = 0;
  UNLOCK();
  goto LAB_003a7174;
}

