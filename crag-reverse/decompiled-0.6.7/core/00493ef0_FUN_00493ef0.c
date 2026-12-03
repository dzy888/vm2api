// FUN_00493ef0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00493ef0(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  ulong local_108;
  ulong *local_100;
  ulong local_f8;
  undefined8 local_e8;
  char *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulong local_c8;
  ulong *local_c0;
  undefined8 *local_b8;
  long local_b0;
  ulong local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  ulong *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  long local_68;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  char *local_48 [2];
  undefined8 local_38;
  
  puVar7 = PTR_ftruncate64_00713c78;
  puVar6 = PTR___errno_location_00713b48;
  puVar14 = *(undefined4 **)(param_1 + 0x50);
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  local_68 = param_1;
  do {
    iVar10 = (*(code *)puVar7)(uVar1,0);
    if (iVar10 != -1) {
      lVar12 = (*(code *)PTR_lseek64_00713c80)(uVar1,0,0);
      lVar18 = local_68;
      if (lVar12 != -1) {
        *(undefined8 *)(local_68 + 0x48) = 0;
        *(undefined8 *)(local_68 + 0x50) = 0;
        local_60 = 0;
        local_50 = 0;
        uVar19 = 0x12;
        pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
        uVar5 = _UNK_00170705;
        uVar4 = _UNK_00170701;
        uVar3 = _UNK_001706fd;
        if (pcVar13 == (char *)0x0) {
LAB_00494817:
                    /* try { // try from 00494817 to 00494823 has its CatchHandler @ 004948f9 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar19);
        }
        *(undefined4 *)pcVar13 = _DAT_001706f9;
        *(undefined4 *)(pcVar13 + 4) = uVar3;
        *(undefined4 *)(pcVar13 + 8) = uVar4;
        *(undefined4 *)(pcVar13 + 0xc) = uVar5;
        pcVar13[0x10] = 'e';
        pcVar13[0x11] = 's';
        local_e8 = 0x12;
        uStack_d8 = 0x12;
        local_c8 = CONCAT71(local_c8._1_7_,2);
        local_c0 = (ulong *)0x0;
                    /* try { // try from 00493ffe to 00494017 has its CatchHandler @ 004948ce */
        local_e0 = pcVar13;
        local_b8 = (undefined8 *)puVar14;
        FUN_00553560(&local_108,&local_60,&local_e8,&local_c8);
        if ((char)local_108 != -1) {
                    /* try { // try from 0049401e to 00494025 has its CatchHandler @ 004948f9 */
          FUN_00281130(&local_108);
        }
        if (*(long *)(lVar18 + 0x18) != -1) {
          uVar2 = *(undefined8 *)(lVar18 + 0x20);
          lVar18 = *(long *)(lVar18 + 0x28);
          uVar19 = 0x16;
          pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0x16);
          uVar5 = s_native_conversation_id_0016a4f8._12_4_;
          uVar4 = s_native_conversation_id_0016a4f8._8_4_;
          uVar3 = s_native_conversation_id_0016a4f8._4_4_;
          if (pcVar13 == (char *)0x0) goto LAB_00494817;
          *(undefined4 *)pcVar13 = s_native_conversation_id_0016a4f8._0_4_;
          *(undefined4 *)(pcVar13 + 4) = uVar3;
          *(undefined4 *)(pcVar13 + 8) = uVar4;
          *(undefined4 *)(pcVar13 + 0xc) = uVar5;
          pcVar13[0xe] = 'a';
          pcVar13[0xf] = 't';
          pcVar13[0x10] = 'i';
          pcVar13[0x11] = 'o';
          pcVar13[0x12] = 'n';
          pcVar13[0x13] = '_';
          pcVar13[0x14] = 'i';
          pcVar13[0x15] = 'd';
          local_e8 = 0x16;
          uStack_d8 = 0x16;
          local_e0 = pcVar13;
          if (lVar18 == 0) {
            puVar14 = (undefined4 *)0x1;
          }
          else {
            puVar14 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(lVar18);
            if (puVar14 == (undefined4 *)0x0) {
                    /* try { // try from 00494868 to 00494874 has its CatchHandler @ 00494888 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar18);
            }
            (*(code *)PTR_memcpy_00713ae8)(puVar14,uVar2,lVar18);
          }
          local_c8 = CONCAT71(local_c8._1_7_,3);
                    /* try { // try from 004940f0 to 00494109 has its CatchHandler @ 0049489d */
          local_c0 = (ulong *)lVar18;
          local_b8 = (undefined8 *)puVar14;
          local_b0 = lVar18;
          FUN_00553560(&local_108,&local_60,&local_e8,&local_c8);
          lVar18 = local_68;
          if ((char)local_108 != -1) {
                    /* try { // try from 00494118 to 0049411f has its CatchHandler @ 004948f9 */
            FUN_00281130(&local_108);
          }
        }
        if (*(long *)(lVar18 + 0x30) != -1) {
          uVar2 = *(undefined8 *)(lVar18 + 0x38);
          lVar18 = *(long *)(lVar18 + 0x40);
          uVar19 = 0x12;
          pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
          uVar5 = _UNK_0017068f;
          uVar4 = _UNK_0017068b;
          uVar3 = _UNK_00170687;
          if (pcVar13 == (char *)0x0) goto LAB_00494817;
          *(undefined4 *)pcVar13 = _DAT_00170683;
          *(undefined4 *)(pcVar13 + 4) = uVar3;
          *(undefined4 *)(pcVar13 + 8) = uVar4;
          *(undefined4 *)(pcVar13 + 0xc) = uVar5;
          pcVar13[0x10] = 'i';
          pcVar13[0x11] = 'd';
          local_e8 = 0x12;
          uStack_d8 = 0x12;
          local_e0 = pcVar13;
          if (lVar18 == 0) {
            puVar14 = (undefined4 *)0x1;
          }
          else {
            puVar14 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(lVar18);
            if (puVar14 == (undefined4 *)0x0) {
                    /* try { // try from 00494877 to 00494883 has its CatchHandler @ 00494886 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar18);
            }
            (*(code *)PTR_memcpy_00713ae8)(puVar14,uVar2,lVar18);
          }
          local_c8 = CONCAT71(local_c8._1_7_,3);
                    /* try { // try from 004941bc to 004941d5 has its CatchHandler @ 00494898 */
          local_c0 = (ulong *)lVar18;
          local_b8 = (undefined8 *)puVar14;
          local_b0 = lVar18;
          FUN_00553560(&local_108,&local_60,&local_e8,&local_c8);
          lVar18 = local_68;
          if ((char)local_108 != -1) {
                    /* try { // try from 004941e4 to 004942ef has its CatchHandler @ 004948f9 */
            FUN_00281130(&local_108);
          }
          if (*(char *)(lVar18 + 100) != '\0') {
            uVar19 = 0xd;
            pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
            if (pcVar13 == (char *)0x0) goto LAB_00494817;
            builtin_strncpy(pcVar13,"provider_done",0xd);
            local_e8 = 0xd;
            uStack_d8 = 0xd;
            local_c8 = CONCAT62(local_c8._2_6_,0x101);
            local_e0 = pcVar13;
            FUN_00553560(&local_108,&local_60,&local_e8,&local_c8);
            if ((char)local_108 != -1) {
              FUN_00281130(&local_108);
            }
          }
          if (*(char *)(lVar18 + 0x65) != '\0') {
            uVar19 = 0xe;
            pcVar13 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
            if (pcVar13 == (char *)0x0) goto LAB_00494817;
            builtin_strncpy(pcVar13,"tool_suspended",0xe);
            local_e8 = 0xe;
            uStack_d8 = 0xe;
            local_c8 = CONCAT62(local_c8._2_6_,0x101);
            local_e0 = pcVar13;
            FUN_00553560(&local_108,&local_60,&local_e8,&local_c8);
            if ((char)local_108 != -1) {
              FUN_00281130(&local_108);
            }
          }
        }
        local_48[0] = (char *)0x0;
        local_38 = 0;
        uVar19 = 3;
        puVar15 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(3);
        if (puVar15 != (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar15 + 2) = 0x71;
          *(undefined2 *)puVar15 = 0x6573;
          local_80 = (ulong *)0x3;
          local_70 = 3;
          local_c8 = CONCAT71(local_c8._1_7_,2);
          local_c0 = (ulong *)0x0;
          local_b8 = (undefined8 *)0x1;
                    /* try { // try from 00494362 to 0049437e has its CatchHandler @ 004948cc */
          local_78 = puVar15;
          FUN_00553560(&local_108,local_48,&local_80,&local_c8);
          if ((char)local_108 != -1) {
                    /* try { // try from 00494385 to 0049438c has its CatchHandler @ 004948fe */
            FUN_00281130(&local_108);
          }
          uVar19 = 10;
          puVar15 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
          if (puVar15 != (undefined8 *)0x0) {
            *puVar15 = 0x5f6e6f6973736573;
            *(undefined2 *)(puVar15 + 1) = 0x6469;
            local_80 = (ulong *)0xa;
            local_70 = 10;
            lVar12 = *(long *)(lVar18 + 0x10);
            local_78 = puVar15;
            if (lVar12 == 0) {
              puVar14 = (undefined4 *)0x1;
            }
            else {
              uVar19 = *(undefined8 *)(lVar18 + 8);
              puVar14 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(lVar12);
              if (puVar14 == (undefined4 *)0x0) {
                    /* try { // try from 00494859 to 00494865 has its CatchHandler @ 00494896 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar12);
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar14,uVar19,lVar12);
            }
            local_c8 = CONCAT71(local_c8._1_7_,3);
                    /* try { // try from 0049442a to 00494446 has its CatchHandler @ 004948ca */
            local_c0 = (ulong *)lVar12;
            local_b8 = (undefined8 *)puVar14;
            local_b0 = lVar12;
            FUN_00553560(&local_108,local_48,&local_80,&local_c8);
            if ((char)local_108 != -1) {
                    /* try { // try from 0049444d to 00494454 has its CatchHandler @ 004948fe */
              FUN_00281130(&local_108);
            }
            uVar19 = 10;
            puVar15 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
            if (puVar15 != (undefined8 *)0x0) {
              *puVar15 = 0x5f74736575716572;
              *(undefined2 *)(puVar15 + 1) = 0x6469;
              local_80 = (ulong *)0xa;
              local_70 = 10;
              local_78 = puVar15;
              puVar14 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x16);
              uVar5 = _UNK_00170717;
              uVar4 = _UNK_00170713;
              uVar3 = _UNK_0017070f;
              if (puVar14 == (undefined4 *)0x0) {
                    /* try { // try from 00494826 to 00494834 has its CatchHandler @ 004948bc */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,0x16);
              }
              *puVar14 = _DAT_0017070b;
              puVar14[1] = uVar3;
              puVar14[2] = uVar4;
              puVar14[3] = uVar5;
              *(undefined8 *)((long)puVar14 + 0xe) = 0x5f5f746e696f706b;
              local_c8 = CONCAT71(local_c8._1_7_,3);
              local_c0 = (ulong *)0x16;
              local_b0 = 0x16;
                    /* try { // try from 004944ee to 0049450a has its CatchHandler @ 004948ba */
              local_b8 = (undefined8 *)puVar14;
              FUN_00553560(&local_108,local_48,&local_80,&local_c8);
              if ((char)local_108 != -1) {
                    /* try { // try from 00494511 to 00494518 has its CatchHandler @ 004948fe */
                FUN_00281130(&local_108);
              }
              uVar19 = 4;
              puVar14 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = 0x65707974;
                local_80 = (ulong *)0x4;
                local_70 = 4;
                local_78 = (undefined8 *)puVar14;
                puVar15 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
                if (puVar15 == (undefined8 *)0x0) {
                    /* try { // try from 00494837 to 00494845 has its CatchHandler @ 004948b8 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,10);
                }
                *puVar15 = 0x696f706b63656863;
                *(undefined2 *)(puVar15 + 1) = 0x746e;
                local_c8 = CONCAT71(local_c8._1_7_,3);
                local_c0 = (ulong *)0xa;
                local_b0 = 10;
                    /* try { // try from 0049459f to 004945bb has its CatchHandler @ 004948b6 */
                local_b8 = puVar15;
                FUN_00553560(&local_108,local_48,&local_80,&local_c8);
                if ((char)local_108 != -1) {
                    /* try { // try from 004945c2 to 004945c9 has its CatchHandler @ 004948fe */
                  FUN_00281130(&local_108);
                }
                local_e0 = local_48[0];
                local_d0 = local_38;
                local_e8 = CONCAT71(local_e8._1_7_,5);
                local_88 = 0;
                if (local_60 != 0) {
                  local_88 = local_50;
                }
                local_c8 = (ulong)(local_60 != 0);
                local_c0 = (ulong *)0x0;
                local_b8 = (undefined8 *)local_60;
                local_b0 = local_58;
                local_a0 = 0;
                local_98 = local_60;
                local_90 = local_58;
                    /* try { // try from 0049464e to 0049465a has its CatchHandler @ 004948d3 */
                local_a8 = local_c8;
                FUN_0032c1d0(&local_c8,&local_e0);
                puVar16 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x80);
                if (puVar16 == (ulong *)0x0) {
                    /* try { // try from 00494848 to 00494856 has its CatchHandler @ 004948d3 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,0x80);
                }
                local_c8 = 0x80;
                local_b8 = (undefined8 *)0x0;
                    /* try { // try from 0049468e to 0049469f has its CatchHandler @ 004948a4 */
                local_c0 = puVar16;
                local_80 = &local_c8;
                FUN_002cf050(&local_e8,&local_80);
                puVar15 = local_b8;
                if (local_c8 == 0xffffffffffffffff) {
                  uVar9 = 0x25;
                  if (*local_c0 == 1) {
                    uVar17 = local_c0[1];
                    puVar16 = local_c0;
                    goto LAB_004947d4;
                  }
                  if ((0x1ffffc1UL >> (*local_c0 & 0x3f) & 1) != 0) {
                    uVar9 = 0x15;
                  }
                    /* try { // try from 00494782 to 0049478c has its CatchHandler @ 004948d3 */
                  uVar17 = FUN_00683060(uVar9,local_c0);
                }
                else {
                  local_108 = local_c8;
                  local_100 = local_c0;
                  local_f8 = (ulong)local_b8;
                  if (local_b8 == (undefined8 *)local_c8) {
                    /* try { // try from 004946c8 to 004946ee has its CatchHandler @ 004948a2 */
                    FUN_00651a20(&local_108);
                  }
                  puVar16 = local_100;
                  *(undefined1 *)((long)local_100 + (long)puVar15) = 10;
                  lVar18 = (long)puVar15 + 1;
                  local_f8 = lVar18;
                  uVar17 = FUN_0064ede0(uVar1,local_100,lVar18);
                  puVar7 = PTR_fdatasync_00713c88;
                  if (uVar17 == 0) {
                    do {
                      iVar10 = (*(code *)puVar7)(uVar1);
                      if (iVar10 != -1) {
                        *(undefined8 *)(local_68 + 0x48) = 1;
                        *(long *)(local_68 + 0x50) = lVar18;
                        if (local_108 != 0) {
                          (*(code *)PTR_free_00713af8)(puVar16);
                        }
                        FUN_00281130(&local_e8);
                        return 0;
                      }
                      piVar11 = (int *)(*(code *)puVar6)();
                      iVar10 = *piVar11;
                      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                      }
                    /* try { // try from 00494759 to 0049475e has its CatchHandler @ 004948d8 */
                      cVar8 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar10);
                    } while (cVar8 != '\0');
                    uVar17 = (long)iVar10 << 0x20 | 2;
                  }
                  if (local_108 != 0) {
LAB_004947d4:
                    (*(code *)PTR_free_00713af8)(puVar16);
                  }
                }
                FUN_00281130(&local_e8);
                return uVar17;
              }
            }
          }
        }
                    /* try { // try from 00494808 to 00494814 has its CatchHandler @ 004948fe */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar19);
      }
      piVar11 = (int *)(*(code *)PTR___errno_location_00713b48)();
      lVar18 = (long)*piVar11;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      break;
    }
    piVar11 = (int *)(*(code *)puVar6)();
    lVar18 = (long)*piVar11;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar8 = (**(code **)(PTR_PTR_00715df0 + 0x10))(*piVar11);
  } while (cVar8 != '\0');
  return lVar18 << 0x20 | 2;
}

