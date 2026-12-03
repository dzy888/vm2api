// FUN_00302040

/* WARNING: Type propagation algorithm not settling */

void FUN_00302040(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *unaff_R14;
  long *plVar12;
  undefined8 local_c8;
  long *local_c0;
  long *local_b8;
  undefined1 local_a9;
  undefined8 local_a8;
  long *local_a0;
  long *local_98;
  uint local_90;
  int local_8c;
  undefined8 *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  undefined1 local_48;
  long *local_40;
  undefined1 local_38;
  
  uVar2 = param_2[5];
  if (uVar2 < (ulong)param_2[4]) {
    do {
      bVar1 = *(byte *)(param_2[3] + uVar2);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x5b) {
          plVar4 = (long *)FUN_004e30e0(param_2,&local_a9,&DAT_00705778);
          goto LAB_00302976;
        }
        plVar4 = param_2 + 7;
        *(char *)plVar4 = (char)*plVar4 + -1;
        if ((char)*plVar4 == '\0') {
          local_c8 = (long *)0x18;
          goto LAB_00302095;
        }
        param_2[5] = uVar2 + 1;
        local_48 = 1;
        local_70 = (long *)0x0;
        local_68 = (long *)&DAT_00000008;
        local_60 = (long *)0x0;
        local_88 = param_1;
        local_80 = param_2;
        local_50 = param_2;
        goto LAB_0030212a;
      }
      uVar2 = uVar2 + 1;
      param_2[5] = uVar2;
    } while (param_2[4] != uVar2);
  }
  local_c8 = (long *)0x5;
LAB_00302095:
  uVar3 = FUN_004e2700(param_2,&local_c8);
  goto LAB_00302981;
LAB_0030212a:
  plVar10 = local_60;
  plVar4 = local_68;
  pcVar8 = (code *)PTR_free_00713af8;
                    /* try { // try from 00302131 to 0030213d has its CatchHandler @ 00302a7f */
  FUN_002cd610(&local_c8,&local_50);
  plVar11 = local_50;
  plVar5 = local_c0;
  plVar6 = plVar4;
  plVar12 = plVar10;
  if ((char)local_c8 != '\x01') {
    if (local_c8._1_1_ != '\x01') {
      plVar12 = local_70;
      goto LAB_00302880;
    }
    uVar2 = local_50[5];
    if (uVar2 < (ulong)local_50[4]) {
      while( true ) {
        bVar1 = *(byte *)(local_50[3] + uVar2);
        if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) break;
        uVar2 = uVar2 + 1;
        local_50[5] = uVar2;
        if (local_50[4] == uVar2) goto LAB_00302724;
      }
      if (bVar1 == 0x5b) {
        plVar4 = local_50 + 7;
        *(char *)plVar4 = (char)*plVar4 + -1;
        if ((char)*plVar4 != '\0') {
          local_50[5] = uVar2 + 1;
          local_a8 = local_50;
          local_a0 = (long *)CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 003023eb to 00302488 has its CatchHandler @ 00302a7f */
          FUN_002cd610(&local_c8,&local_a8);
          if ((char)local_c8 == '\x01') goto LAB_003023fe;
          if (local_c8._1_1_ == '\x01') {
            FUN_002f2ae0(&local_c8,local_a8);
            if ((int)local_c8 == 1) {
LAB_003023fe:
              plVar6 = local_c0;
              goto LAB_0030248c;
            }
            local_8c = local_c8._4_4_;
            FUN_002cd610(&local_c8,&local_a8);
            if ((char)local_c8 == '\x01') goto LAB_003023fe;
            uVar3 = 1;
            if (local_c8._1_1_ != '\x01') goto LAB_00302476;
            FUN_003232a0(&local_c8,local_a8);
            plVar6 = local_c0;
            if (local_c8 == (long *)0xffffffffffffffff) goto LAB_0030248c;
            plVar12 = local_c8;
            unaff_R14 = local_b8;
          }
          else {
            uVar3 = 0;
LAB_00302476:
            plVar6 = (long *)FUN_0064ece0(uVar3,&PTR_s_record_00705308,&DAT_00704090);
LAB_0030248c:
            plVar12 = (long *)0xffffffffffffffff;
          }
          *(char *)(plVar11 + 7) = (char)plVar11[7] + '\x01';
                    /* try { // try from 00302497 to 0030249e has its CatchHandler @ 00302a68 */
          plVar4 = (long *)FUN_004e38d0(plVar11);
          pcVar8 = (code *)PTR_free_00713af8;
          if (plVar12 == (long *)0xffffffffffffffff) {
            if (plVar4 == (long *)0x0) goto LAB_003027f0;
            lVar7 = *plVar4;
            if (lVar7 != 1) goto LAB_003027d2;
            uVar2 = plVar4[1];
            plVar12 = plVar6;
            if ((((uint)uVar2 & 3) - 2 < 2) || ((uVar2 & 3) == 0)) goto LAB_00302816;
                    /* try { // try from 003027b8 to 003027ba has its CatchHandler @ 00302a17 */
            (**(code **)(uVar2 + 0x17))(uVar2 - 1);
            goto LAB_003027eb;
          }
          goto LAB_00302541;
        }
        local_c8 = (long *)&DAT_00000018;
        plVar5 = (long *)FUN_004e2700(local_50,&local_c8);
      }
      else {
        if (bVar1 != 0x7b) {
                    /* try { // try from 003029a0 to 003029e3 has its CatchHandler @ 00302a37 */
          plVar4 = (long *)FUN_004e30e0(local_50,&local_a9,&DAT_00705dd8);
          goto LAB_00302828;
        }
        plVar4 = local_50 + 7;
        *(char *)plVar4 = (char)*plVar4 + -1;
        if ((char)*plVar4 != '\0') {
          local_50[5] = uVar2 + 1;
          local_40 = local_50;
          local_38 = 1;
          local_90 = 0;
          plVar4 = (long *)0xffffffffffffffff;
LAB_003021e2:
                    /* try { // try from 003021e2 to 0030222c has its CatchHandler @ 00302a84 */
          FUN_002cd880(&local_c8,&local_40);
          plVar12 = local_40;
          plVar6 = local_c0;
          if ((char)local_c8 == '\x01') goto joined_r0x0030251e;
          if (local_c8._1_1_ != '\x01') {
            if ((local_90 & 1) == 0) {
              local_a8 = (long *)&DAT_001589fc;
              local_a0 = (long *)&DAT_00000004;
              local_c8 = &local_a8;
              local_c0 = (long *)&LAB_0062ad60;
                    /* try { // try from 003025b3 to 00302706 has its CatchHandler @ 00302a35 */
              plVar6 = (long *)FUN_00683ec0(&DAT_00161957,&local_c8);
              goto joined_r0x0030251e;
            }
            if (plVar4 != (long *)0xffffffffffffffff) {
              plVar12 = plVar4;
              plVar6 = local_78;
              unaff_R14 = local_58;
              goto LAB_0030252b;
            }
            local_a8 = (long *)0x16ae4f;
            local_a0 = (long *)&DAT_0000000d;
            local_c8 = &local_a8;
            local_c0 = (long *)&LAB_0062ad60;
            plVar6 = (long *)FUN_00683ec0(&DAT_00161957,&local_c8);
LAB_003024c8:
            plVar12 = (long *)0xffffffffffffffff;
            goto LAB_0030252b;
          }
          unaff_R14 = local_40 + 3;
          local_40[5] = local_40[5] + 1;
          local_40[2] = 0;
          FUN_00687f00(&local_c8,unaff_R14,local_40);
          plVar6 = local_c0;
          if (local_c8 == (long *)0x2) goto joined_r0x0030251e;
          if (local_b8 == (long *)&DAT_00000004) {
            if ((int)*local_c0 != 0x74616573) {
              plVar6 = (long *)&DAT_00000004;
              goto LAB_003025cc;
            }
            if (local_90 != 0) {
              local_a8 = (long *)&DAT_001589fc;
              local_a0 = (long *)&DAT_00000004;
              local_c8 = &local_a8;
              local_c0 = (long *)&LAB_0062ad60;
              plVar6 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_c8);
              goto joined_r0x0030251e;
            }
            uVar2 = plVar12[5];
            if ((ulong)plVar12[4] <= uVar2) {
LAB_003024d4:
              local_c8 = (long *)0x3;
                    /* try { // try from 003024dc to 003024e6 has its CatchHandler @ 00302a33 */
              plVar6 = (long *)FUN_004e2700(plVar12,&local_c8);
              goto joined_r0x0030251e;
            }
            lVar7 = *unaff_R14;
            while( true ) {
              uVar9 = (ulong)*(byte *)(lVar7 + uVar2);
              if (0x3a < uVar9) goto LAB_0030270c;
              if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) break;
              uVar2 = uVar2 + 1;
              plVar12[5] = uVar2;
              if (plVar12[4] == uVar2) goto LAB_003024d4;
            }
            if (uVar9 != 0x3a) {
LAB_0030270c:
              local_c8 = (long *)&DAT_00000006;
                    /* try { // try from 00302714 to 0030271e has its CatchHandler @ 00302a33 */
              plVar6 = (long *)FUN_004e2700(plVar12,&local_c8);
              goto joined_r0x0030251e;
            }
            plVar12[5] = uVar2 + 1;
                    /* try { // try from 003023a1 to 003023ad has its CatchHandler @ 00302a84 */
            FUN_002f2ae0(&local_a8,plVar12);
            plVar6 = local_a0;
            if ((int)local_a8 == 1) goto joined_r0x0030251e;
            local_8c = local_a8._4_4_;
            local_90 = 1;
            goto LAB_003021e2;
          }
          plVar6 = local_b8;
          if (local_b8 == (long *)&DAT_0000000d) {
            if (!(*(long *)((long)local_c0 + 5) != 0x3635326168735f74 ||
                 *local_c0 != 0x735f74696d726570)) {
              if (plVar4 != (long *)0xffffffffffffffff) {
                local_a8 = (long *)0x16ae4f;
                local_a0 = (long *)&DAT_0000000d;
                local_c8 = &local_a8;
                local_c0 = (long *)&LAB_0062ad60;
                plVar6 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_c8);
                plVar12 = (long *)0xffffffffffffffff;
                if (plVar4 == (long *)0x0) goto LAB_0030252b;
                goto LAB_00302520;
              }
              uVar2 = plVar12[5];
              if (uVar2 < (ulong)plVar12[4]) {
                lVar7 = *unaff_R14;
                while( true ) {
                  uVar9 = (ulong)*(byte *)(lVar7 + uVar2);
                  if (0x3a < uVar9) goto LAB_003026ed;
                  if ((0x100002600U >> (uVar9 & 0x3f) & 1) == 0) break;
                  uVar2 = uVar2 + 1;
                  plVar12[5] = uVar2;
                  if (plVar12[4] == uVar2) goto LAB_003024ae;
                }
                if (uVar9 != 0x3a) {
LAB_003026ed:
                  local_c8 = (long *)&DAT_00000006;
                  plVar6 = (long *)FUN_004e2700(plVar12,&local_c8);
                  goto LAB_003024c8;
                }
                plVar12[5] = uVar2 + 1;
                    /* try { // try from 00302351 to 0030235d has its CatchHandler @ 00302a7d */
                FUN_003232a0(&local_a8,plVar12);
                if (local_a8 == (long *)0xffffffffffffffff) {
                  plVar12 = (long *)0xffffffffffffffff;
                  plVar6 = local_a0;
                  goto LAB_0030252b;
                }
                local_78 = local_a0;
                local_58 = local_98;
                plVar4 = local_a8;
                goto LAB_003021e2;
              }
LAB_003024ae:
              local_c8 = (long *)0x3;
                    /* try { // try from 003024bd to 003024c7 has its CatchHandler @ 00302a35 */
              plVar6 = (long *)FUN_004e2700(plVar12,&local_c8);
              goto LAB_003024c8;
            }
            plVar6 = (long *)&DAT_0000000d;
          }
LAB_003025cc:
          plVar6 = (long *)FUN_0064ec80(local_c0,plVar6,&PTR_DAT_00704e18,2);
          goto joined_r0x0030251e;
        }
        local_c8 = (long *)&DAT_00000018;
        plVar5 = (long *)FUN_004e2700(local_50,&local_c8);
      }
    }
    else {
LAB_00302724:
      local_c8 = (long *)&DAT_00000005;
                    /* try { // try from 0030272c to 00302736 has its CatchHandler @ 00302a37 */
      plVar5 = (long *)FUN_004e2700(local_50,&local_c8);
    }
  }
  goto joined_r0x00302843;
joined_r0x0030251e:
  plVar12 = (long *)0xffffffffffffffff;
  if ((undefined1 *)((long)plVar4 + -1) < (undefined1 *)0xfffffffffffffffe) {
LAB_00302520:
    (*(code *)PTR_free_00713af8)(local_78);
    plVar12 = (long *)0xffffffffffffffff;
  }
LAB_0030252b:
  *(char *)(plVar11 + 7) = (char)plVar11[7] + '\x01';
                    /* try { // try from 0030252f to 00302536 has its CatchHandler @ 00302a58 */
  plVar4 = (long *)FUN_004e3830(plVar11);
  pcVar8 = (code *)PTR_free_00713af8;
  if (plVar12 == (long *)0xffffffffffffffff) {
    if (plVar4 != (long *)0x0) {
      lVar7 = *plVar4;
      if (lVar7 == 1) {
        uVar2 = plVar4[1];
        plVar12 = plVar6;
        if ((((uint)uVar2 & 3) - 2 < 2) || ((uVar2 & 3) == 0)) goto LAB_00302816;
                    /* try { // try from 00302998 to 0030299a has its CatchHandler @ 00302a15 */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
      else {
LAB_003027d2:
        pcVar8 = (code *)PTR_free_00713af8;
        plVar12 = plVar6;
        if ((lVar7 != 0) || (plVar4[2] == 0)) {
LAB_00302816:
          pcVar8 = (code *)PTR_free_00713af8;
          plVar6 = plVar4;
          plVar4 = plVar12;
          goto LAB_0030281c;
        }
        (*(code *)PTR_free_00713af8)(plVar4[1]);
      }
LAB_003027eb:
      plVar6 = plVar4;
      plVar4 = plVar12;
      goto LAB_0030281c;
    }
LAB_003027f0:
    plVar4 = plVar6;
    pcVar8 = (code *)PTR_free_00713af8;
  }
  else {
LAB_00302541:
    plVar5 = local_60;
    if (plVar4 == (long *)0x0) {
      if (local_60 == local_70) {
                    /* try { // try from 0030255a to 00302563 has its CatchHandler @ 00302a4b */
        FUN_004eaa20(&local_70);
      }
      local_68[(long)plVar5 * 4] = (long)plVar12;
      local_68[(long)plVar5 * 4 + 1] = (long)plVar6;
      local_68[(long)plVar5 * 4 + 2] = (long)unaff_R14;
      *(int *)(local_68 + (long)plVar5 * 4 + 3) = local_8c;
      local_60 = (long *)((long)plVar5 + 1);
      goto LAB_0030212a;
    }
    pcVar8 = (code *)PTR_free_00713af8;
    if (plVar12 != (long *)0x0) {
LAB_0030281c:
      (*(code *)PTR_free_00713af8)(plVar6);
    }
  }
LAB_00302828:
                    /* try { // try from 00302828 to 00302832 has its CatchHandler @ 00302a37 */
  plVar5 = (long *)FUN_0021b8c0(plVar4,plVar11);
  plVar6 = local_68;
  plVar12 = local_60;
joined_r0x00302843:
  plVar4 = plVar5;
  if (plVar12 != (long *)0x0) {
    plVar11 = plVar6 + 1;
    do {
      if (plVar11[-1] != 0) {
        (*pcVar8)(*plVar11);
      }
      plVar11 = plVar11 + 4;
      plVar12 = (long *)((long)plVar12 + -1);
    } while (plVar12 != (long *)0x0);
  }
  plVar12 = (long *)0xffffffffffffffff;
  if (local_70 != (long *)0x0) {
    (*(code *)PTR_free_00713af8)(plVar6);
  }
LAB_00302880:
  *(char *)(local_80 + 7) = (char)local_80[7] + '\x01';
  local_c8 = plVar12;
  local_c0 = plVar4;
  local_b8 = plVar10;
                    /* try { // try from 00302896 to 0030289a has its CatchHandler @ 00302a39 */
  plVar6 = (long *)FUN_004e38d0();
  if (plVar12 == (long *)0xffffffffffffffff) {
LAB_00302914:
    param_2 = local_80;
    if (plVar6 != (long *)0x0 && plVar12 == (long *)0xffffffffffffffff) {
      if (*plVar6 == 1) {
        uVar2 = plVar6[1];
        if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00302965 to 00302967 has its CatchHandler @ 00302a1f */
          (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        }
      }
      else if ((*plVar6 == 0) && (plVar6[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar6[1]);
      }
      (*(code *)PTR_free_00713af8)(plVar6);
    }
    param_1 = local_88;
  }
  else {
    if (plVar6 == (long *)0x0) {
      *local_88 = plVar12;
      local_88[1] = plVar4;
      local_88[2] = plVar10;
      return;
    }
    if (plVar10 != (long *)0x0) {
      plVar11 = plVar4 + 1;
      do {
        if (plVar11[-1] != 0) {
          (*pcVar8)(*plVar11);
        }
        plVar11 = plVar11 + 4;
        plVar10 = (long *)((long)plVar10 + -1);
      } while (plVar10 != (long *)0x0);
    }
    if (plVar12 != (long *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar4);
      plVar4 = plVar6;
      goto LAB_00302914;
    }
    param_1 = local_88;
    param_2 = local_80;
    plVar4 = plVar6;
  }
LAB_00302976:
  uVar3 = FUN_0021b8c0(plVar4,param_2);
LAB_00302981:
  param_1[1] = uVar3;
  *param_1 = 0xffffffffffffffff;
  return;
}

