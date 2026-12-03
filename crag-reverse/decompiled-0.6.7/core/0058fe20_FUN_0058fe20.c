// FUN_0058fe20

/* WARNING: Removing unreachable block (ram,0x00590235) */

undefined8 FUN_0058fe20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  undefined1 *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined *puVar11;
  undefined **ppuVar12;
  int iVar13;
  long lVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined **ppuVar19;
  ulong uVar20;
  undefined **ppuVar21;
  undefined **ppuVar22;
  undefined **ppuVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  undefined **local_240;
  undefined **local_238;
  undefined **local_228;
  undefined **local_220;
  undefined8 local_218;
  undefined *local_208;
  undefined **local_200;
  undefined **local_1f8;
  undefined **local_1f0;
  undefined *local_1e8;
  long local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined **local_1c8;
  undefined **ppuStack_1c0;
  undefined **local_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined **local_1a0;
  undefined8 local_198;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined **local_188;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined *local_138;
  undefined **local_100;
  ulong local_f8;
  undefined *local_c0;
  undefined8 local_b8;
  undefined1 local_b0 [12];
  undefined8 local_a0 [6];
  undefined8 local_70;
  undefined **local_40;
  char local_38;
  
  local_b8 = param_3;
  FUN_006c1ed0(&local_1e0,param_1,param_2,"cuts",4);
                    /* try { // try from 0058fe63 to 0058fea5 has its CatchHandler @ 005908ba */
  FUN_006cfb30(&local_178,local_1d8,local_1d0);
  puVar11 = PTR_free_00713af8;
  auVar26._8_4_ = local_b0._8_4_;
  auVar26._0_8_ = local_b0._0_8_;
  if ((char)uStack_170 == '\x02') {
    uVar18 = ((uint)local_178 & 3) - 2;
    auVar10._8_4_ = uVar18;
    auVar10._0_8_ = local_178;
    auVar10._12_4_ = 0;
    auVar25._8_4_ = uVar18;
    auVar25._0_8_ = local_178;
    auVar25._12_4_ = 0;
    if (1 < uVar18) {
      auVar25 = auVar10;
      local_b0 = auVar26;
      if (((ulong)local_178 & 3) != 0) {
        auVar25 = (**(code **)((long)local_178 + 0x17))((undefined1 *)((long)local_178 + -1));
      }
    }
  }
  else {
    local_200 = (undefined **)0x0;
    local_1f8 = (undefined **)&DAT_00000008;
    local_1f0 = (undefined **)0x0;
    local_a0[0] = 0;
    local_70 = 0;
    local_40 = local_178;
    local_38 = (char)uStack_170;
    local_208 = (undefined *)0x0;
    local_c0 = param_4;
    local_b0 = auVar26;
    do {
                    /* try { // try from 0058ff3e to 0058ffb4 has its CatchHandler @ 005908c2 */
      FUN_006cf0a0(&local_178,&local_40);
      ppuVar22 = uStack_160;
      ppuVar23 = local_168;
      ppuVar12 = uStack_170;
      if ((int)local_178 != 1) {
        local_1c8 = (undefined **)0x0;
        if (local_38 != '\x02') {
          LOCK();
          *local_40 = *local_40 + -1;
          UNLOCK();
          if (*local_40 == (undefined *)0x0) {
                    /* try { // try from 005904b7 to 005904bb has its CatchHandler @ 0059083c */
            FUN_006cd300(local_40);
          }
        }
        local_38 = '\x02';
        break;
      }
      if (uStack_170 == (undefined **)0x0) {
        ppuStack_1c0 = uStack_170;
        local_1b8 = local_168;
        local_1a0 = local_188;
        local_1b0 = (undefined4)local_198;
        uStack_1ac = local_198._4_4_;
        uStack_1a8 = uStack_190;
        uStack_1a4 = uStack_18c;
        if ((1 < ((uint)local_168 & 3) - 2) && (((ulong)local_168 & 3) != 0)) {
          (**(code **)((long)local_168 + 0x17))((undefined1 *)((long)local_168 + -1));
        }
      }
      else {
        local_188 = uStack_150;
        local_198 = uStack_160;
        uStack_190 = (uint)uStack_158;
        uStack_18c = uStack_158._4_4_;
        ppuStack_1c0 = uStack_170;
        local_1b8 = local_168;
        local_1a0 = uStack_150;
        local_1b0 = (undefined4)uStack_160;
        uStack_1ac = uStack_160._4_4_;
        uStack_1a8 = (uint)uStack_158;
        uStack_1a4 = uStack_158._4_4_;
        puVar1 = (undefined1 *)((long)uStack_160 + -1);
                    /* try { // try from 0059000d to 0059001f has its CatchHandler @ 0059089e */
        FUN_006c1ed0(&local_1c8,uStack_170[3],uStack_170[4],local_168,puVar1);
        local_218 = 0;
        if (puVar1 == (undefined1 *)0x0) {
          lVar14 = 1;
        }
        else {
          lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar1);
          if (lVar14 == 0) {
                    /* try { // try from 005907de to 005907ea has its CatchHandler @ 00590854 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar1);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar14,ppuVar23,puVar1);
        }
                    /* try { // try from 00590059 to 0059006c has its CatchHandler @ 00590891 */
        FUN_006517f0(&local_178,lVar14,puVar1);
        local_228 = local_168;
        ppuVar2 = uStack_170;
        local_240 = uStack_170;
        local_238 = local_178;
        if (local_178 == (undefined **)0xffffffffffffffff) {
          if ((long)local_168 < 0) {
LAB_0059080c:
                    /* try { // try from 0059080c to 0059081a has its CatchHandler @ 005908c7 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(local_218,local_220);
          }
          if (local_168 == (undefined **)0x0) {
            local_240 = (undefined **)0x1;
            local_228 = (undefined **)0x0;
            local_238 = (undefined **)0x0;
            local_220 = (undefined **)0x1;
          }
          else {
            local_240 = (undefined **)(*(code *)PTR_malloc_00713ae0)();
            if (local_240 == (undefined **)0x0) {
              local_218 = 1;
              local_220 = local_228;
              goto LAB_0059080c;
            }
            (*(code *)PTR_memcpy_00713ae8)(local_240,ppuVar2,local_228);
            local_238 = local_228;
            local_220 = local_240;
          }
        }
        else {
        }
        if (puVar1 != (undefined1 *)0x0) {
          (*(code *)puVar11)(lVar14);
        }
        ppuVar15 = local_1b8;
        ppuVar2 = ppuStack_1c0;
                    /* try { // try from 005900bc to 0059010b has its CatchHandler @ 005908a3 */
        FUN_006c1660(&local_178);
        ppuVar21 = local_100;
        if ((int)local_178 == 2) {
          if ((1 < ((uint)uStack_170 & 3) - 2) &&
             (ppuVar15 = uStack_170, ((ulong)uStack_170 & 3) != 0)) {
LAB_00590105:
            (**(code **)((long)ppuVar15 + 0x17))((undefined1 *)((long)ppuVar15 + -1));
          }
LAB_00590175:
          if (local_238 != (undefined **)0x0) {
            (*(code *)puVar11)(local_240);
          }
          if (local_1c8 != (undefined **)0x0) {
            (*(code *)puVar11)(ppuVar2);
          }
          LOCK();
          *ppuVar12 = *ppuVar12 + -1;
          UNLOCK();
          if (*ppuVar12 == (undefined *)0x0) {
                    /* try { // try from 005901ab to 005901b2 has its CatchHandler @ 0059084c */
            FUN_006cd300(ppuVar12);
          }
          *(undefined1 *)ppuVar23 = 0;
        }
        else {
          uVar18 = (uint)local_f8;
          if ((&DAT_00000004 < local_228) &&
             ((*(char *)((long)local_240 + 4) == '-' && *(int *)local_240 == 0x706d742e ||
              (*(char *)((long)local_240 + 4) == '-' && *(int *)local_240 == 0x646c6f2e)))) {
            if (local_f8 < 1000000000) {
                    /* try { // try from 00590263 to 005902f7 has its CatchHandler @ 005908a3 */
              auVar26 = FUN_006bd480(0);
              local_198 = ppuVar21;
              uStack_190 = uVar18;
              local_b0 = auVar26;
              FUN_006bd370(&local_178,local_b0,&local_198);
              if ((char)local_178 == '\0') {
                bVar24 = (undefined **)0x3c < uStack_170;
                if (uStack_170 == (undefined **)0x3c) {
                  bVar24 = (int)local_168 != 0;
                }
                if (bVar24) {
                  ppuVar15 = (undefined **)FUN_006ce970(ppuVar2,ppuVar15);
                  if (((ppuVar15 != (undefined **)0x0) &&
                      (uVar18 = (uint)ppuVar15 & 3, 1 < uVar18 - 2)) && (uVar18 == 1))
                  goto LAB_00590105;
                }
              }
            }
            goto LAB_00590175;
          }
          if ((uStack_140 & 0xf000) != 0x4000) goto LAB_00590175;
          if (999999999 < local_f8) {
            ppuVar21 = &PTR_DAT_00710d78;
            uVar18 = 0xffffffff;
          }
          bVar24 = uVar18 == 0xffffffff;
          if (bVar24) {
            uVar18 = 0;
          }
          ppuVar16 = (undefined **)0x0;
          ppuVar19 = ppuVar21;
          if (bVar24) {
            ppuVar19 = ppuVar16;
            if ((1 < ((uint)ppuVar21 & 3) - 2) && (((ulong)ppuVar21 & 3) != 0)) {
                    /* try { // try from 0059036d to 0059037c has its CatchHandler @ 0059083a */
              (**(code **)((long)ppuVar21 + 0x17))((undefined1 *)((long)ppuVar21 + -1));
            }
          }
          local_138 = (undefined *)FUN_0058ef50(ppuVar2,ppuVar15);
          ppuVar2 = local_1f0;
          bVar24 = CARRY8((ulong)local_208,(ulong)local_138);
          local_208 = local_208 + (long)local_138;
          if (bVar24) {
            local_208 = (undefined *)0xffffffffffffffff;
          }
          local_168 = local_1b8;
          local_178 = local_1c8;
          uStack_170 = ppuStack_1c0;
          uStack_160 = local_238;
          uStack_158 = local_240;
          uStack_150 = local_228;
          local_148 = ppuVar19;
          uStack_140 = uVar18;
          if (local_1f0 == local_200) {
                    /* try { // try from 00590404 to 0059040d has its CatchHandler @ 00590825 */
            FUN_004ea390(&local_200);
          }
          local_1f8[(long)ppuVar2 * 9 + 8] = local_138;
          ppuVar15 = local_1f8 + (long)ppuVar2 * 9 + 6;
          *(undefined4 *)ppuVar15 = (undefined4)local_148;
          *(undefined4 *)((long)ppuVar15 + 4) = local_148._4_4_;
          *(uint *)(ppuVar15 + 1) = uStack_140;
          *(undefined4 *)((long)ppuVar15 + 0xc) = uStack_13c;
          ppuVar15 = local_1f8 + (long)ppuVar2 * 9 + 4;
          *(uint *)ppuVar15 = (uint)uStack_158;
          *(undefined4 *)((long)ppuVar15 + 4) = uStack_158._4_4_;
          *(undefined4 *)(ppuVar15 + 1) = (undefined4)uStack_150;
          *(undefined4 *)((long)ppuVar15 + 0xc) = uStack_150._4_4_;
          ppuVar15 = local_1f8 + (long)ppuVar2 * 9 + 2;
          *(int *)ppuVar15 = (int)local_168;
          *(undefined4 *)((long)ppuVar15 + 4) = local_168._4_4_;
          *(undefined4 *)(ppuVar15 + 1) = (undefined4)uStack_160;
          *(undefined4 *)((long)ppuVar15 + 0xc) = uStack_160._4_4_;
          ppuVar15 = local_1f8 + (long)ppuVar2 * 9;
          *(int *)ppuVar15 = (int)local_178;
          *(undefined4 *)((long)ppuVar15 + 4) = local_178._4_4_;
          *(undefined4 *)(ppuVar15 + 1) = (undefined4)uStack_170;
          *(undefined4 *)((long)ppuVar15 + 0xc) = uStack_170._4_4_;
          local_1f0 = (undefined **)((long)ppuVar2 + 1);
          LOCK();
          *ppuVar12 = *ppuVar12 + -1;
          UNLOCK();
          if (*ppuVar12 == (undefined *)0x0) {
                    /* try { // try from 00590466 to 0059046d has its CatchHandler @ 0059081d */
            FUN_006cd300(ppuVar12);
          }
          *(undefined1 *)ppuVar23 = 0;
        }
        if (ppuVar22 != (undefined **)0x0) {
          (*(code *)puVar11)(ppuVar23);
        }
      }
    } while (local_38 != '\x02');
                    /* try { // try from 005904c4 to 005904d0 has its CatchHandler @ 005908b5 */
    auVar25 = FUN_00254240(local_a0);
    ppuVar23 = local_1f0;
    ppuVar12 = local_1f8;
    if ((&DAT_00000040 < local_1f0) || ((undefined *)0x10000000 < local_208)) {
      if ((undefined **)0x1 < local_1f0) {
        if (local_1f0 < (undefined **)0x15) {
          FUN_002b49a0(local_1f8,local_1f0);
        }
        else {
                    /* try { // try from 005907ed to 005907f7 has its CatchHandler @ 005908b5 */
          FUN_002ae430(local_1f8,local_1f0);
        }
      }
      ppuVar15 = local_200;
      ppuVar2 = ppuVar12 + (long)ppuVar23 * 9;
      local_178 = ppuVar12;
      uStack_170 = ppuVar12;
      local_168 = local_200;
      ppuVar22 = ppuVar12;
      uStack_160 = ppuVar2;
      if (ppuVar23 != (undefined **)0x0) {
        ppuVar21 = ppuVar12;
        do {
          ppuVar19 = ppuVar21;
          if (ppuVar23 < (undefined **)0x41 && local_208 < (undefined *)0x10000001) {
            ppuVar22 = ppuVar21 + 9;
            puVar3 = *ppuVar21;
            if (puVar3 == (undefined *)0xffffffffffffffff) goto LAB_005906da;
            puVar4 = ppuVar21[1];
            uStack_170 = ppuVar22;
            if (ppuVar21[3] != (undefined *)0x0) {
              (*(code *)PTR_free_00713af8)(ppuVar21[4]);
            }
            if (puVar3 != (undefined *)0x0) {
              (*(code *)PTR_free_00713af8)(puVar4);
            }
            goto LAB_005906e5;
          }
          while( true ) {
            ppuVar21 = ppuVar19 + 9;
            puVar3 = *ppuVar19;
            ppuVar22 = ppuVar21;
            if (puVar3 == (undefined *)0xffffffffffffffff) goto LAB_005906da;
            puVar4 = ppuVar19[1];
            puVar5 = ppuVar19[2];
            puVar6 = ppuVar19[3];
            puVar7 = ppuVar19[4];
            puVar8 = ppuVar19[8];
            if (local_c0 != ppuVar19[5]) break;
            iVar13 = (*(code *)PTR_bcmp_00713b08)(local_b8,puVar7);
            if (iVar13 != 0) break;
            if (puVar6 != (undefined *)0x0) {
              (*(code *)puVar11)(puVar7);
            }
            if (puVar3 != (undefined *)0x0) {
              (*(code *)puVar11)(puVar4);
            }
            ppuVar22 = ppuVar19 + 9;
            ppuVar19 = ppuVar21;
            if (ppuVar22 == ppuVar2) goto LAB_005906d5;
          }
          local_1e8 = puVar7;
          uStack_170 = ppuVar21;
                    /* try { // try from 00590658 to 0059068c has its CatchHandler @ 00590859 */
          uVar20 = FUN_006ce970(puVar4,puVar5);
          if (uVar20 == 0) {
            ppuVar23 = (undefined **)((long)ppuVar23 + ((ulong)(ppuVar23 == (undefined **)0x0) - 1))
            ;
            bVar24 = local_208 < puVar8;
            local_208 = local_208 + -(long)puVar8;
            if (bVar24) {
              local_208 = (undefined *)0x0;
            }
          }
          else if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
            (**(code **)(uVar20 + 0x17))(uVar20 - 1);
          }
          if (puVar6 != (undefined *)0x0) {
            (*(code *)puVar11)(local_1e8);
          }
          if (puVar3 != (undefined *)0x0) {
            (*(code *)puVar11)(puVar4);
          }
        } while (ppuVar21 != ppuVar2);
LAB_005906d5:
        ppuVar22 = ppuVar2;
      }
LAB_005906da:
      uStack_170 = ppuVar22;
LAB_005906e5:
      auVar9._8_8_ = 0;
      auVar9._0_8_ = (long)ppuVar2 - (long)ppuVar22;
      auVar25 = auVar9 * ZEXT816(0xe38e38e38e38e38f);
      if (ppuVar2 != ppuVar22) {
        uVar20 = (ulong)((long)ppuVar2 - (long)ppuVar22) / 0x48;
        ppuVar22 = ppuVar22 + 4;
        do {
          if (ppuVar22[-4] != (undefined *)0x0) {
            auVar25 = (*(code *)puVar11)(ppuVar22[-3]);
          }
          if (ppuVar22[-1] != (undefined *)0x0) {
            auVar25 = (*(code *)puVar11)(*ppuVar22);
          }
          ppuVar22 = ppuVar22 + 9;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
    }
    else {
      ppuVar15 = local_200;
      if (local_1f0 != (undefined **)0x0) {
        ppuVar23 = local_1f8 + 4;
        ppuVar22 = local_1f0;
        do {
          if (ppuVar23[-4] != (undefined *)0x0) {
            auVar25 = (*(code *)puVar11)(ppuVar23[-3]);
          }
          if (ppuVar23[-1] != (undefined *)0x0) {
            auVar25 = (*(code *)puVar11)(*ppuVar23);
          }
          ppuVar23 = ppuVar23 + 9;
          ppuVar22 = (undefined **)((long)ppuVar22 + -1);
          ppuVar15 = local_200;
        } while (ppuVar22 != (undefined **)0x0);
      }
    }
    if (ppuVar15 != (undefined **)0x0) {
      auVar25 = (*(code *)PTR_free_00713af8)(ppuVar12);
    }
  }
  uVar17 = auVar25._0_8_;
  if (local_1e0 != 0) {
    uVar17 = (*(code *)PTR_free_00713af8)(local_1d8);
  }
  return uVar17;
}

