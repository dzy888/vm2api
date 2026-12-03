// FUN_00535a00

void FUN_00535a00(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined **param_5)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  undefined **ppuVar7;
  long lVar8;
  int *piVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  undefined **ppuVar13;
  long lVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined4 local_188;
  undefined4 local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined **local_170;
  undefined **local_168;
  undefined **local_160;
  long local_158;
  undefined **local_150;
  undefined **local_148;
  undefined **local_140;
  undefined **local_138;
  undefined **local_130;
  undefined **local_128;
  undefined8 local_120;
  undefined8 *local_118;
  undefined **local_110;
  undefined8 local_108;
  undefined **ppuStack_100;
  undefined **local_f8;
  undefined **ppuStack_f0;
  undefined **local_e8;
  undefined **ppuStack_e0;
  undefined **local_d8;
  long lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined **local_b8;
  undefined **ppuStack_b0;
  undefined **local_a8;
  undefined **ppuStack_a0;
  long local_98;
  undefined **ppuStack_90;
  undefined **local_88;
  undefined **ppuStack_80;
  long local_78;
  undefined4 *local_58;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  undefined **local_38;
  
  uVar6 = FUN_006247c0(param_2,param_3,param_4);
  if ((uVar6 & 1) != 0) {
    *(char *)(param_1 + 1) = (char)(uVar6 >> 8);
    *param_1 = 0xffffffffffffffff;
    return;
  }
  uVar10 = (undefined4)(uVar6 >> 0x20);
  local_188 = uVar10;
  FUN_006b81c0(&local_108,uVar10,"",0x1000);
  if (local_108 == (undefined **)0xffffffffffffffff) {
    local_88 = (undefined **)0x0;
    ppuStack_80 = (undefined **)0x0;
    local_98 = 0;
    ppuStack_90 = (undefined **)0x0;
    local_a8 = (undefined **)0x0;
    ppuStack_a0 = (undefined **)0x0;
    local_b8 = (undefined **)0x0;
    ppuStack_b0 = (undefined **)0x0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (undefined **)0x0;
    lStack_d0 = 0;
    local_e8 = (undefined **)0x0;
    ppuStack_e0 = (undefined **)0x0;
    local_f8 = (undefined **)0x0;
    ppuStack_f0 = (undefined **)0x0;
    local_108 = (undefined **)0x0;
    ppuStack_100 = (undefined **)0x0;
    iVar5 = (*(code *)PTR_fstat64_00713bb8)(uVar10,&local_108);
    if (iVar5 == -1) {
      piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      ppuVar7 = (undefined **)((long)*piVar9 << 0x20 | 2);
      goto LAB_00535bb9;
    }
    uVar2 = (uint)ppuStack_f0;
    uVar10 = local_188;
    ppuVar13 = local_160;
    ppuVar7 = local_f8;
    local_160 = local_d8;
joined_r0x00535b09:
    local_188 = uVar10;
    if (((local_160 <= param_5) && (ppuVar7 == (undefined **)0x1)) && ((uVar2 & 0xf012) == 0x8000))
    {
      FUN_006b81c0(&local_108,uVar10,"",0x1000);
      if (local_108 == (undefined **)0xffffffffffffffff) {
        local_88 = (undefined **)0x0;
        ppuStack_80 = (undefined **)0x0;
        local_98 = 0;
        ppuStack_90 = (undefined **)0x0;
        local_a8 = (undefined **)0x0;
        ppuStack_a0 = (undefined **)0x0;
        local_b8 = (undefined **)0x0;
        ppuStack_b0 = (undefined **)0x0;
        local_c8 = 0;
        uStack_c0 = 0;
        local_d8 = (undefined **)0x0;
        lStack_d0 = 0;
        local_e8 = (undefined **)0x0;
        ppuStack_e0 = (undefined **)0x0;
        local_f8 = (undefined **)0x0;
        ppuStack_f0 = (undefined **)0x0;
        local_108 = (undefined **)0x0;
        ppuStack_100 = (undefined **)0x0;
        iVar5 = (*(code *)PTR_fstat64_00713bb8)(uVar10,&local_108);
        if (iVar5 == -1) {
          piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
          ppuVar7 = (undefined **)((long)*piVar9 << 0x20 | 2);
          goto LAB_00535dc2;
        }
        local_128 = local_108;
        local_130 = ppuStack_100;
        local_138 = local_d8;
        local_140 = ppuStack_b0;
        local_148 = local_a8;
        local_150 = ppuStack_a0;
        local_158 = local_98;
        if (local_160 == (undefined **)0x0) goto LAB_00535ca8;
LAB_00535d14:
        ppuVar13 = local_160;
        uStack_178 = (undefined **)(*(code *)PTR_malloc_00713ae0)(local_160);
        local_180 = ppuVar13;
        if (uStack_178 == (undefined **)0x0) {
                    /* try { // try from 00536317 to 00536323 has its CatchHandler @ 0053632c */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,ppuVar13);
        }
      }
      else {
        if ((int)local_108 == 2) {
          ppuVar7 = ppuStack_100;
LAB_00535dc2:
          ppuVar13 = local_160;
          if ((1 < ((uint)ppuVar7 & 3) - 2) && (((ulong)ppuVar7 & 3) != 0)) {
                    /* try { // try from 00535dd8 to 00535dda has its CatchHandler @ 0053632c */
            (**(code **)((long)ppuVar7 + 0x17))((long)ppuVar7 - 1);
            ppuVar13 = local_160;
          }
          goto LAB_00535ddb;
        }
        local_128 = local_e8;
        local_130 = ppuStack_e0;
        local_138 = local_b8;
        local_140 = ppuStack_90;
        local_148 = local_88;
        local_150 = ppuStack_80;
        local_158 = local_78;
        if (local_160 != (undefined **)0x0) goto LAB_00535d14;
LAB_00535ca8:
        uStack_178 = (undefined **)0x1;
        local_180 = local_160;
      }
      local_58 = &local_188;
      local_170 = (undefined **)0x0;
      local_50 = (long)param_5 + 1;
      puVar3 = &local_188;
      local_48 = local_50;
      local_40 = param_4;
      local_38 = param_5;
      if (local_180 < (undefined **)0x20) {
                    /* try { // try from 00535d6f to 00535d80 has its CatchHandler @ 00536328 */
        auVar16 = FUN_002cab70(&local_58,&local_180);
        ppuVar13 = auVar16._8_8_;
        if (auVar16._0_8_ == 1) {
LAB_00535d87:
          bVar1 = true;
        }
        else {
          puVar3 = local_58;
          if (ppuVar13 != (undefined **)0x0) goto LAB_00535e15;
          ppuVar13 = (undefined **)0x0;
          bVar1 = false;
        }
      }
      else {
LAB_00535e15:
        local_58 = puVar3;
        uVar6 = 0x2000;
        ppuVar7 = local_180;
        local_184 = param_2;
        local_120 = param_3;
        local_118 = param_1;
        do {
          param_1 = local_118;
          param_3 = local_120;
          param_2 = local_184;
          if ((ppuVar7 == local_160) && (local_170 == ppuVar7)) {
                    /* try { // try from 00535e35 to 00535e46 has its CatchHandler @ 0053632a */
            auVar16 = FUN_002cab70(&local_58,&local_180);
            ppuVar13 = auVar16._8_8_;
            if (auVar16._0_8_ == 1) goto LAB_00535d87;
            if (ppuVar13 == (undefined **)0x0) break;
            ppuVar7 = local_180;
          }
          ppuVar13 = local_170;
          local_168 = ppuVar7;
          if (local_170 == ppuVar7) {
            local_168 = (undefined **)((long)ppuVar7 * 2);
            if ((undefined **)((long)ppuVar7 * 2) < ppuVar7 + 4) {
              local_168 = ppuVar7 + 4;
            }
            FUN_004f3e60(&local_108,ppuVar7,uStack_178,local_168,1,1);
            if ((char)local_108 != '\0') {
              bVar1 = true;
              ppuVar13 = (undefined **)0x2600000003;
              goto LAB_00536112;
            }
            uStack_178 = ppuStack_100;
            local_180 = local_168;
          }
          puVar3 = local_58;
          uVar15 = (long)local_168 - (long)ppuVar13;
          if (uVar6 < (ulong)((long)local_168 - (long)ppuVar13)) {
            uVar15 = uVar6;
          }
          if (local_48 == 0) {
            bVar1 = false;
            local_170 = ppuVar13;
LAB_00536103:
            param_1 = local_118;
            param_3 = local_120;
            param_2 = local_184;
            goto LAB_00536112;
          }
          lVar12 = (long)uStack_178 + (long)ppuVar13;
          lVar14 = 0;
          uVar11 = local_48;
          local_110 = ppuVar13;
          do {
            uVar6 = uVar15 - lVar14;
            if (uVar11 < uVar6) {
              uVar6 = 0x7fffffffffffffff;
              if (uVar11 < 0x7fffffffffffffff) {
                uVar6 = uVar11;
              }
              lVar8 = (*(code *)PTR_read_00713b40)(*puVar3,lVar12 + lVar14,uVar6);
              if (lVar8 == -1) {
                piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
                if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                }
                ppuVar13 = (undefined **)((long)*piVar9 << 0x20 | 2);
                lVar8 = 0;
              }
              else {
                ppuVar13 = (undefined **)0x0;
              }
              lVar14 = lVar14 + lVar8;
              uVar11 = uVar11 - lVar8;
            }
            else {
              if (0x7ffffffffffffffe < uVar6) {
                uVar6 = 0x7fffffffffffffff;
              }
              lVar8 = (*(code *)PTR_read_00713b40)(*puVar3,lVar12 + lVar14,uVar6);
              if (lVar8 == -1) {
                piVar9 = (int *)(*(code *)PTR___errno_location_00713b48)();
                if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
                  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
                }
                ppuVar13 = (undefined **)((long)*piVar9 << 0x20 | 2);
                lVar8 = lVar14;
              }
              else {
                ppuVar13 = (undefined **)0x0;
                lVar8 = lVar8 + lVar14;
              }
              uVar11 = (uVar11 + lVar14) - lVar8;
              lVar14 = lVar8;
            }
            if (ppuVar13 == (undefined **)0x0) goto LAB_0053604e;
            switch((ulong)ppuVar13 & 0xffffffff) {
            case 0:
              if (*(char *)(ppuVar13 + 2) != '#') {
LAB_005360f3:
                local_170 = (undefined **)(lVar14 + (long)local_110);
                bVar1 = true;
                goto LAB_00536103;
              }
              break;
            case 2:
                    /* try { // try from 00535ffe to 00536000 has its CatchHandler @ 00536342 */
              cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))((ulong)ppuVar13 >> 0x20);
              if (cVar4 == '\0') goto LAB_005360f3;
            }
          } while (uVar11 != 0);
          uVar11 = 0;
LAB_0053604e:
          local_170 = (undefined **)((long)local_110 + lVar14);
          uVar6 = 0xffffffffffffffff;
          ppuVar7 = local_168;
          param_1 = local_118;
          param_3 = local_120;
          local_48 = uVar11;
          param_2 = local_184;
        } while (lVar14 != 0);
        bVar1 = false;
        ppuVar13 = local_170;
      }
LAB_00536112:
      ppuVar7 = local_170;
      local_160 = uStack_178;
      FUN_0065a6a0(&local_108,uStack_178,local_170);
      if (local_108 == (undefined **)0x0) {
        local_170 = ppuVar7;
        if (bVar1) goto LAB_00536156;
        if (local_38 < ppuVar7) goto LAB_0053617f;
        FUN_00535760(&local_108,param_2,param_3,local_40);
        if ((char)local_108 != '\x01') {
          if (((((local_128 == ppuStack_100) && (local_130 == local_f8)) &&
               (local_138 == ppuStack_f0)) &&
              ((local_140 == local_e8 && (local_148 == ppuStack_e0)))) &&
             ((local_150 == local_d8 && (local_158 == lStack_d0)))) {
            param_1[2] = local_170;
            *(undefined4 *)param_1 = (undefined4)local_180;
            *(undefined4 *)((long)param_1 + 4) = local_180._4_4_;
            *(undefined4 *)(param_1 + 1) = (undefined4)uStack_178;
            *(undefined4 *)((long)param_1 + 0xc) = uStack_178._4_4_;
            param_1[3] = local_128;
            param_1[4] = local_130;
            param_1[5] = local_138;
            param_1[6] = local_140;
            param_1[7] = local_148;
            param_1[8] = local_150;
            param_1[9] = local_158;
            goto LAB_00535de7;
          }
          goto LAB_0053617f;
        }
        *(undefined1 *)(param_1 + 1) = local_108._1_1_;
        *param_1 = 0xffffffffffffffff;
      }
      else {
        if (!bVar1) {
          ppuVar13 = &PTR_s_stream_did_not_contain_valid_UTF_00710808;
        }
LAB_00536156:
        if ((1 < ((uint)ppuVar13 & 3) - 2) && (((ulong)ppuVar13 & 3) != 0)) {
                    /* try { // try from 0053616e to 005361cc has its CatchHandler @ 00536326 */
          (**(code **)((long)ppuVar13 + 0x17))((long)ppuVar13 + -1);
        }
LAB_0053617f:
        *(undefined1 *)(param_1 + 1) = 3;
        *param_1 = 0xffffffffffffffff;
      }
      if (local_180 != (undefined **)0x0) {
        (*(code *)PTR_free_00713af8)(local_160);
      }
      goto LAB_00535de7;
    }
  }
  else {
    if ((int)local_108 != 2) {
      uVar2 = (uint)lStack_d0;
      uVar10 = local_188;
      ppuVar13 = local_160;
      ppuVar7 = local_d8;
      local_160 = local_b8;
      goto joined_r0x00535b09;
    }
    ppuVar7 = ppuStack_100;
LAB_00535bb9:
    ppuVar13 = local_160;
    if ((1 < ((uint)ppuVar7 & 3) - 2) && (((ulong)ppuVar7 & 3) != 0)) {
                    /* try { // try from 00535bd7 to 00535bd9 has its CatchHandler @ 0053632c */
      (**(code **)((long)ppuVar7 + 0x17))((long)ppuVar7 - 1);
      ppuVar13 = local_160;
    }
  }
LAB_00535ddb:
  local_160 = ppuVar13;
  *(undefined1 *)(param_1 + 1) = 3;
  *param_1 = 0xffffffffffffffff;
LAB_00535de7:
  (*(code *)PTR_close_00713b10)(local_188);
  return;
}

