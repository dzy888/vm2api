// FUN_00303400

void FUN_00303400(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  bool bVar16;
  long *local_c0;
  undefined1 local_b1;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  long *plStack_98;
  undefined8 *local_90;
  long local_88;
  long *local_80;
  long *local_78;
  char local_70;
  char cStack_6f;
  undefined6 uStack_6e;
  long *local_68;
  long local_60;
  long local_58;
  undefined1 local_50;
  long *local_48;
  long *plStack_40;
  
  uVar5 = *(ulong *)(param_2 + 0x28);
  if (uVar5 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar2 = *(byte *)(*(long *)(param_2 + 0x18) + uVar5);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x5b) {
          plVar7 = (long *)FUN_004e30e0(param_2,&local_b1,&DAT_007056b8);
          param_1 = param_1;
          goto LAB_00303877;
        }
        pcVar1 = (char *)(param_2 + 0x38);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_b0 = (long *)0x18;
          goto LAB_00303457;
        }
        *(ulong *)(param_2 + 0x28) = uVar5 + 1;
        local_50 = 1;
        local_b0 = (long *)0x0;
        local_a0 = (long *)0x0;
        plStack_98 = (long *)0x0;
        local_a8 = (long *)&DAT_00000008;
        plVar15 = (long *)&DAT_00000008;
        plVar10 = (long *)0x0;
        local_c0 = (long *)0x0;
        local_90 = param_1;
        local_88 = param_2;
        local_58 = param_2;
        goto LAB_00303528;
      }
      uVar5 = uVar5 + 1;
      *(ulong *)(param_2 + 0x28) = uVar5;
    } while (*(ulong *)(param_2 + 0x20) != uVar5);
  }
  local_b0 = (long *)0x5;
LAB_00303457:
  uVar6 = FUN_004e2700(param_2,&local_b0);
  goto LAB_00303882;
LAB_00303528:
                    /* try { // try from 00303528 to 0030354f has its CatchHandler @ 003038f4 */
  plVar7 = plStack_98;
  FUN_002cd610(&local_70,&local_58);
  if (local_70 == '\x01') goto LAB_00303583;
  if (cStack_6f != '\x01') {
    local_48 = local_a0;
    plStack_40 = plStack_98;
    goto LAB_00303669;
  }
  FUN_003232a0(&local_70,local_58);
  lVar14 = local_60;
  plVar8 = local_68;
  lVar12 = CONCAT62(uStack_6e,CONCAT11(cStack_6f,local_70));
  if (lVar12 == -1) {
    plVar15 = local_68;
    pcVar3 = (code *)PTR_free_00713af8;
    plVar7 = local_a8;
    goto joined_r0x00303595;
  }
  if (plVar7 == plVar10) {
                    /* try { // try from 00303574 to 0030357d has its CatchHandler @ 003038e1 */
    FUN_004e3dd0(&local_b0);
    local_c0 = local_a0;
    plVar10 = local_b0;
    plVar7 = plStack_98;
    plVar15 = local_a8;
  }
  plStack_98 = (long *)((long)plVar7 + 1);
  plVar9 = (long *)0x0;
  if (plVar10 <= (long *)((long)plVar7 + (long)local_c0)) {
    plVar9 = plVar10;
  }
  lVar13 = ((long)plVar7 + (long)local_c0) - (long)plVar9;
  plVar15[lVar13 * 3] = lVar12;
  plVar15[lVar13 * 3 + 1] = (long)plVar8;
  plVar15[lVar13 * 3 + 2] = lVar14;
  goto LAB_00303528;
LAB_00303583:
  plVar15 = local_68;
  pcVar3 = (code *)PTR_free_00713af8;
  plVar7 = local_a8;
joined_r0x00303595:
  PTR_free_00713af8 = pcVar3;
  local_a8 = plVar7;
  if (plStack_98 != (long *)0x0) {
    plVar8 = plVar10;
    if (local_a0 < plVar10) {
      plVar8 = (long *)0x0;
    }
    lVar12 = (long)local_a0 - (long)plVar8;
    local_80 = (long *)((long)plVar10 - lVar12);
    lVar14 = (long)plStack_98 - (long)local_80;
    bVar16 = lVar14 != 0;
    if (plStack_98 < local_80) {
      lVar14 = 0;
    }
    plVar9 = (long *)(lVar12 + (long)plStack_98);
    if (plStack_98 >= local_80 && bVar16) {
      plVar9 = plVar10;
    }
    lVar12 = (long)plVar9 - lVar12;
    local_78 = plStack_98;
    if (lVar12 != 0) {
      plVar8 = plVar7 + (long)plVar8 * -3 + (long)local_a0 * 3 + 1;
      do {
        if (plVar8[-1] != 0) {
          (*pcVar3)(*plVar8);
        }
        plVar8 = plVar8 + 3;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    puVar4 = PTR_free_00713af8;
    if (local_80 < local_78) {
      plVar7 = plVar7 + 1;
      do {
        if (plVar7[-1] != 0) {
          (*(code *)puVar4)(*plVar7);
        }
        plVar7 = plVar7 + 3;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
  }
  if (plVar10 != (long *)0x0) {
    (*(code *)PTR_free_00713af8)(local_a8);
  }
  plVar10 = (long *)0xffffffffffffffff;
LAB_00303669:
  param_2 = local_88;
  *(char *)(local_88 + 0x38) = *(char *)(local_88 + 0x38) + '\x01';
  local_a0 = local_48;
  plStack_98 = plStack_40;
  local_b0 = plVar10;
  local_a8 = plVar15;
                    /* try { // try from 00303684 to 0030368b has its CatchHandler @ 003038cd */
  plVar7 = (long *)FUN_004e38d0(local_88);
  param_1 = local_90;
  plVar8 = plStack_98;
  puVar4 = PTR_free_00713af8;
  if (plVar10 == (long *)0xffffffffffffffff) {
    if (plVar7 != (long *)0x0) {
      if (*plVar7 == 1) {
        uVar5 = plVar7[1];
        if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
                    /* try { // try from 00303868 to 0030386a has its CatchHandler @ 003038b9 */
          (**(code **)(uVar5 + 0x17))(uVar5 - 1);
        }
      }
      else if ((*plVar7 == 0) && (plVar7[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar7[1]);
      }
      plVar8 = plVar15;
      plVar15 = plVar7;
      goto LAB_00303871;
    }
    plVar7 = plVar15;
  }
  else {
    if (plVar7 == (long *)0x0) {
      local_90[2] = local_a0;
      local_90[3] = plStack_98;
      *local_90 = plVar10;
      local_90[1] = plVar15;
      return;
    }
    if (plStack_98 != (long *)0x0) {
      plVar9 = plVar10;
      if (local_a0 < plVar10) {
        plVar9 = (long *)0x0;
      }
      lVar14 = (long)local_a0 - (long)plVar9;
      local_80 = (long *)((long)plVar10 - lVar14);
      lVar12 = (long)plStack_98 - (long)local_80;
      bVar16 = lVar12 != 0;
      if (plStack_98 < local_80) {
        lVar12 = 0;
      }
      plVar11 = (long *)(lVar14 + (long)plStack_98);
      if (plStack_98 >= local_80 && bVar16) {
        plVar11 = plVar10;
      }
      lVar14 = (long)plVar11 - lVar14;
      local_78 = plVar7;
      if (lVar14 != 0) {
        plVar7 = plVar15 + (long)plVar9 * -3 + (long)local_a0 * 3 + 1;
        do {
          if (plVar7[-1] != 0) {
            (*(code *)puVar4)(*plVar7);
          }
          plVar7 = plVar7 + 3;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      plVar7 = local_78;
      puVar4 = PTR_free_00713af8;
      if (local_80 < plVar8) {
        plVar8 = plVar15 + 1;
        do {
          if (plVar8[-1] != 0) {
            (*(code *)puVar4)(*plVar8);
          }
          plVar8 = plVar8 + 3;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
    }
    param_1 = local_90;
    plVar8 = plVar7;
    param_2 = local_88;
    if (plVar10 != (long *)0x0) {
LAB_00303871:
      (*(code *)PTR_free_00713af8)(plVar15);
      plVar7 = plVar8;
    }
  }
LAB_00303877:
  uVar6 = FUN_0021b8c0(plVar7,param_2);
LAB_00303882:
  param_1[1] = uVar6;
  *param_1 = 0xffffffffffffffff;
  return;
}

