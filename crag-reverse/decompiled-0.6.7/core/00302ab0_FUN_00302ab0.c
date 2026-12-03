// FUN_00302ab0

void FUN_00302ab0(long *param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *unaff_RBX;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long *unaff_R13;
  char *pcVar13;
  undefined1 auVar14 [16];
  undefined8 local_d8;
  long *plStack_d0;
  long local_c8;
  long *local_c0 [2];
  undefined1 local_a9;
  long *local_a8;
  undefined8 local_a0;
  long *plStack_98;
  int local_90;
  undefined4 uStack_8c;
  int local_84;
  long local_80;
  long *local_78;
  long local_70;
  long local_68;
  long local_60;
  long *local_58;
  long local_50;
  undefined1 local_48;
  long local_40;
  undefined1 local_38;
  
  uVar4 = *(ulong *)(param_2 + 0x28);
  if (uVar4 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(long *)(param_2 + 0x18) + uVar4);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        local_68 = param_2;
        if (bVar1 != 0x5b) {
          plVar7 = (long *)FUN_004e30e0(param_2,&local_a9,&DAT_00705798);
          param_1 = param_1;
          goto LAB_003032da;
        }
        pcVar13 = (char *)(param_2 + 0x38);
        *pcVar13 = *pcVar13 + -1;
        if (*pcVar13 != '\0') {
          *(ulong *)(param_2 + 0x28) = uVar4 + 1;
          local_48 = 1;
          local_80 = 0;
          local_78 = (long *)&DAT_00000008;
          local_58 = (long *)&DAT_00000008;
          lVar5 = 0;
          local_a8 = param_1;
          local_50 = param_2;
          goto LAB_00302b8e;
        }
        local_d8 = (char *)0x18;
        goto LAB_00302b03;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (*(ulong *)(param_2 + 0x20) != uVar4);
  }
  local_d8 = (char *)0x5;
LAB_00302b03:
  lVar5 = FUN_004e2700(param_2,&local_d8);
  goto LAB_003032e7;
LAB_00302b8e:
                    /* try { // try from 00302b93 to 00302ba2 has its CatchHandler @ 003033d0 */
  local_70 = lVar5;
  FUN_002cd610(&local_d8,&local_50);
  lVar12 = local_50;
  plVar6 = plStack_d0;
  if ((char)local_d8 == '\x01') goto joined_r0x00303173;
  if (local_d8._1_1_ != '\x01') {
    plVar6 = local_78;
    lVar12 = local_80;
    goto LAB_003031a2;
  }
  uVar4 = *(ulong *)(local_50 + 0x28);
  if (*(ulong *)(local_50 + 0x20) <= uVar4) {
LAB_00303150:
    local_d8 = (char *)0x5;
                    /* try { // try from 00303158 to 00303162 has its CatchHandler @ 0030338b */
    plVar6 = (long *)FUN_004e2700(local_50,&local_d8);
    goto joined_r0x00303173;
  }
  while( true ) {
    bVar1 = *(byte *)(*(long *)(local_50 + 0x18) + uVar4);
    if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) break;
    uVar4 = uVar4 + 1;
    *(ulong *)(local_50 + 0x28) = uVar4;
    if (*(ulong *)(local_50 + 0x20) == uVar4) goto LAB_00303150;
  }
  if (bVar1 != 0x5b) {
    if (bVar1 != 0x7b) {
                    /* try { // try from 003032f7 to 00303337 has its CatchHandler @ 0030338b */
      plVar7 = (long *)FUN_004e30e0(local_50,&local_a9,&DAT_00705e18);
      goto LAB_0030329c;
    }
    pcVar13 = (char *)(local_50 + 0x38);
    *pcVar13 = *pcVar13 + -1;
    if (*pcVar13 == '\0') {
      local_d8 = (char *)0x18;
      plVar6 = (long *)FUN_004e2700(local_50,&local_d8);
    }
    else {
      *(ulong *)(local_50 + 0x28) = uVar4 + 1;
      local_40 = local_50;
      local_38 = 1;
      bVar3 = false;
      bVar2 = false;
      local_60 = lVar5;
LAB_00302c40:
      do {
                    /* try { // try from 00302c40 to 00302c8a has its CatchHandler @ 003033d2 */
        FUN_002cd880(&local_d8,&local_40);
        lVar5 = local_40;
        if ((char)local_d8 == '\x01') {
LAB_00303004:
          pcVar13 = (char *)0x1;
          unaff_RBX = (long *)0x0;
          unaff_R13 = plStack_d0;
          goto LAB_0030300f;
        }
        if (local_d8._1_1_ != '\x01') {
          if (bVar2) {
            if (bVar3) {
              unaff_RBX = (long *)CONCAT71((int7)((ulong)unaff_RBX >> 8),1);
              pcVar13 = (char *)0x0;
              goto LAB_0030300f;
            }
            local_a0 = "expires_at";
            plStack_98 = (long *)&DAT_0000000a;
            local_d8 = (char *)&local_a0;
            plStack_d0 = (long *)&LAB_0062ad60;
            plVar7 = (long *)FUN_00683ec0(&DAT_00161957,&local_d8);
          }
          else {
            local_a0 = "slots";
            plStack_98 = (long *)&DAT_00000005;
            local_d8 = (char *)&local_a0;
            plStack_d0 = (long *)&LAB_0062ad60;
                    /* try { // try from 00302fd7 to 00303003 has its CatchHandler @ 003033d0 */
            plVar7 = (long *)FUN_00683ec0(&DAT_00161957,&local_d8);
          }
          break;
        }
        unaff_RBX = (long *)(local_40 + 0x18);
        *(long *)(local_40 + 0x28) = *(long *)(local_40 + 0x28) + 1;
        *(undefined8 *)(local_40 + 0x10) = 0;
        FUN_00687f00(&local_d8,unaff_RBX,local_40);
        if (local_d8 == (char *)0x2) goto LAB_00303004;
        if (local_c8 == 5) {
          if (*(char *)((long)plStack_d0 + 4) != 's' || (int)*plStack_d0 != 0x746f6c73) {
            lVar9 = 5;
LAB_00302ff0:
            plStack_d0 = (long *)FUN_0064ec80(plStack_d0,lVar9,&PTR_s_slots_00704eb8,2);
            goto LAB_00303004;
          }
          if (bVar2) {
            local_a0 = "slots";
            plStack_98 = (long *)&DAT_00000005;
            local_d8 = (char *)&local_a0;
            plStack_d0 = (long *)&LAB_0062ad60;
            plVar7 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_d8);
            break;
          }
          uVar4 = *(ulong *)(lVar5 + 0x28);
          if (*(ulong *)(lVar5 + 0x20) <= uVar4) {
LAB_00302ef9:
            local_d8 = (char *)0x3;
            plVar7 = (long *)FUN_004e2700(lVar5,&local_d8);
            break;
          }
          lVar9 = *unaff_RBX;
          while( true ) {
            uVar8 = (ulong)*(byte *)(lVar9 + uVar4);
            if (0x3a < uVar8) goto LAB_00303138;
            if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) break;
            uVar4 = uVar4 + 1;
            *(ulong *)(lVar5 + 0x28) = uVar4;
            if (*(ulong *)(lVar5 + 0x20) == uVar4) goto LAB_00302ef9;
          }
          if (uVar8 != 0x3a) {
LAB_00303138:
            local_d8 = (char *)0x6;
            plVar7 = (long *)FUN_004e2700(lVar5,&local_d8);
            break;
          }
          *(ulong *)(lVar5 + 0x28) = uVar4 + 1;
                    /* try { // try from 00302de1 to 00302ded has its CatchHandler @ 003033d2 */
          FUN_00311e20(&local_a0,lVar5);
          plVar7 = plStack_98;
          if ((int)local_a0 == 1) break;
          local_84 = local_a0._4_4_;
          bVar2 = true;
          goto LAB_00302c40;
        }
        lVar9 = local_c8;
        if (local_c8 != 10) goto LAB_00302ff0;
        if ((short)plStack_d0[1] != 0x7461 || *plStack_d0 != 0x5f73657269707865) {
          lVar9 = 10;
          goto LAB_00302ff0;
        }
        if (bVar3) {
          local_a0 = "expires_at";
          plStack_98 = (long *)&DAT_0000000a;
          local_d8 = (char *)&local_a0;
          plStack_d0 = (long *)&LAB_0062ad60;
          plVar7 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_d8);
          break;
        }
        uVar4 = *(ulong *)(lVar5 + 0x28);
        if (*(ulong *)(lVar5 + 0x20) <= uVar4) {
LAB_00302da0:
          local_d8 = (char *)0x3;
                    /* try { // try from 00302da8 to 00302db2 has its CatchHandler @ 003033ce */
          plVar7 = (long *)FUN_004e2700(lVar5,&local_d8);
          break;
        }
        lVar9 = *unaff_RBX;
        while( true ) {
          uVar8 = (ulong)*(byte *)(lVar9 + uVar4);
          if (0x3a < uVar8) goto LAB_00302e3b;
          if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) break;
          uVar4 = uVar4 + 1;
          *(ulong *)(lVar5 + 0x28) = uVar4;
          if (*(ulong *)(lVar5 + 0x20) == uVar4) goto LAB_00302da0;
        }
        if (uVar8 != 0x3a) {
LAB_00302e3b:
          local_d8 = (char *)0x6;
          plVar7 = (long *)FUN_004e2700(lVar5,&local_d8);
          break;
        }
        *(ulong *)(lVar5 + 0x28) = uVar4 + 1;
                    /* try { // try from 00302e1d to 00302e4d has its CatchHandler @ 003033ce */
        auVar14 = FUN_00312dc0(lVar5);
        unaff_R13 = auVar14._8_8_;
        bVar3 = true;
        plVar7 = unaff_R13;
      } while ((auVar14._0_8_ & 1) == 0);
      pcVar13 = (char *)0x1;
      unaff_RBX = (long *)0x0;
      unaff_R13 = plVar7;
LAB_0030300f:
      *(char *)(lVar12 + 0x38) = *(char *)(lVar12 + 0x38) + '\x01';
      local_c8 = CONCAT44(local_c8._4_4_,local_84);
      local_d8 = pcVar13;
      plStack_d0 = unaff_R13;
                    /* try { // try from 00303024 to 0030302b has its CatchHandler @ 003033a2 */
      plVar7 = (long *)FUN_004e3830(lVar12);
      lVar5 = local_60;
      if (pcVar13 == (char *)0x0) {
        if (plVar7 == (long *)0x0) goto LAB_00303043;
      }
      else {
        if (plVar7 != (long *)0x0) {
          if (*plVar7 == 1) {
            uVar4 = plVar7[1];
            if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 0030328d to 0030328f has its CatchHandler @ 00303378 */
              (**(code **)(uVar4 + 0x17))(uVar4 - 1);
            }
          }
          else if ((*plVar7 == 0) && (plVar7[2] != 0)) {
            (*(code *)PTR_free_00713af8)(plVar7[1]);
          }
          (*(code *)PTR_free_00713af8)(plVar7);
        }
        plVar7 = unaff_R13;
      }
LAB_0030329c:
                    /* try { // try from 0030329c to 003032a6 has its CatchHandler @ 0030338b */
      plVar6 = (long *)FUN_0021b8c0(plVar7,lVar12);
    }
    goto joined_r0x00303173;
  }
  pcVar13 = (char *)(local_50 + 0x38);
  *pcVar13 = *pcVar13 + -1;
  if (*pcVar13 == '\0') {
    local_d8 = (char *)0x18;
    plVar6 = (long *)FUN_004e2700(local_50,&local_d8);
    goto joined_r0x00303173;
  }
  *(ulong *)(local_50 + 0x28) = uVar4 + 1;
  local_a0 = (char *)local_50;
  plStack_98 = (long *)CONCAT71(plStack_98._1_7_,1);
                    /* try { // try from 00302e7b to 00302f30 has its CatchHandler @ 003033d0 */
  FUN_002cd610(&local_d8,&local_a0);
  if ((char)local_d8 == '\x01') goto LAB_00302e8e;
  if (local_d8._1_1_ == '\x01') {
    FUN_00311e20(&local_d8,local_a0);
    if ((int)local_d8 == 1) {
LAB_00302e8e:
      plStack_98 = plStack_d0;
      goto LAB_00302f31;
    }
    unaff_RBX = (long *)((ulong)local_d8 >> 0x20);
    FUN_002cd610(&local_d8,&local_a0);
    if ((char)local_d8 == '\x01') goto LAB_00302e8e;
    uVar10 = 1;
    if (local_d8._1_1_ != '\x01') goto LAB_00302f1e;
    auVar14 = FUN_00312dc0(local_a0);
    plStack_98 = auVar14._8_8_;
    if ((auVar14._0_8_ & 1) != 0) goto LAB_00302f31;
    local_a0 = (char *)0x0;
  }
  else {
    uVar10 = 0;
LAB_00302f1e:
    plStack_98 = (long *)FUN_0064ece0(uVar10,&PTR_s_record_00705308,&DAT_00704090);
LAB_00302f31:
    local_a0 = (char *)0x1;
  }
  *(char *)(lVar12 + 0x38) = *(char *)(lVar12 + 0x38) + '\x01';
  local_90 = (int)unaff_RBX;
                    /* try { // try from 00302f4a to 00302f51 has its CatchHandler @ 003033b5 */
  local_c0[0] = (long *)FUN_004e38d0(lVar12);
  plVar7 = plStack_98;
  local_c8 = CONCAT44(uStack_8c,local_90);
  local_d8 = local_a0;
  plStack_d0 = plStack_98;
  if (((ulong)local_a0 & 1) != 0) {
    if (local_c0[0] != (long *)0x0) {
                    /* try { // try from 00303366 to 0030336f has its CatchHandler @ 0030338b */
      FUN_00281080(local_c0);
    }
    goto LAB_0030329c;
  }
  plVar7 = local_c0[0];
  if (local_c0[0] != (long *)0x0) goto LAB_0030329c;
  local_84 = local_90;
  unaff_R13 = plStack_98;
LAB_00303043:
  if (lVar5 == local_80) {
                    /* try { // try from 0030304e to 0030314a has its CatchHandler @ 003033d0 */
    FUN_004eaa90(&local_80);
    local_58 = local_78;
  }
  local_58[lVar5 * 2] = (long)unaff_R13;
  *(int *)(local_58 + lVar5 * 2 + 1) = local_84;
  lVar5 = lVar5 + 1;
  goto LAB_00302b8e;
joined_r0x00303173:
  lVar12 = -1;
  if (local_80 != 0) {
    (*(code *)PTR_free_00713af8)(local_78);
    lVar12 = -1;
  }
LAB_003031a2:
  *(char *)(local_68 + 0x38) = *(char *)(local_68 + 0x38) + '\x01';
                    /* try { // try from 003031aa to 003031ae has its CatchHandler @ 0030338d */
  plVar7 = (long *)FUN_004e38d0();
  param_1 = local_a8;
  if (lVar12 == -1) {
    if (plVar7 != (long *)0x0) {
      if (*plVar7 == 1) {
        uVar4 = plVar7[1];
        if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 003032c6 to 003032c8 has its CatchHandler @ 00303386 */
          (**(code **)(uVar4 + 0x17))(uVar4 - 1);
        }
      }
      else if ((*plVar7 == 0) && (plVar7[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar7[1]);
      }
      plVar11 = plVar7;
      goto LAB_003032d4;
    }
    plVar7 = plVar6;
  }
  else {
    if (plVar7 == (long *)0x0) {
      *local_a8 = lVar12;
      local_a8[1] = (long)plVar6;
      local_a8[2] = lVar5;
      return;
    }
    plVar11 = plVar6;
    plVar6 = plVar7;
    if (lVar12 != 0) {
LAB_003032d4:
      param_1 = local_a8;
      (*(code *)PTR_free_00713af8)(plVar11);
      plVar7 = plVar6;
    }
  }
LAB_003032da:
  lVar5 = FUN_0021b8c0(plVar7,local_68);
LAB_003032e7:
  param_1[1] = lVar5;
  *param_1 = -1;
  return;
}

