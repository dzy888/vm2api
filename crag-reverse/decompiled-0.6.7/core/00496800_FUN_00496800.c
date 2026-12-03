// FUN_00496800

void FUN_00496800(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined4 local_16c;
  undefined8 *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  ulong local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  ulong local_128;
  ulong local_120;
  long local_118;
  undefined4 *local_110;
  undefined8 local_108;
  ulong local_100;
  ulong local_f8;
  ulong local_f0;
  long local_e8;
  ulong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  long local_c8;
  ulong uStack_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  
  uVar6 = FUN_00496f50(param_2,param_3,param_4);
  if ((uVar6 & 1) != 0) {
    *(char *)(param_1 + 1) = (char)(uVar6 >> 8);
    *param_1 = 0xffffffffffffffff;
    return;
  }
  uVar9 = (undefined4)(uVar6 >> 0x20);
  local_16c = uVar9;
  FUN_006b81c0(&local_e8,uVar9,"",0x1000);
  if (local_e8 != -1) {
    if ((int)local_e8 == 2) {
      uVar6 = uStack_e0;
LAB_004969e6:
      if ((1 < ((uint)uVar6 & 3) - 2) && ((uVar6 & 3) != 0)) {
        (**(code **)(uVar6 + 0x17))(uVar6 - 1);
      }
    }
    else {
      local_128 = uStack_c0;
      local_130 = lStack_70;
      local_138 = lStack_60;
      local_140 = local_58;
      lVar10 = local_68;
      uVar6 = local_98;
      lVar13 = local_c8;
      if (local_98 < 0x10001) goto LAB_00496993;
    }
LAB_004969ff:
    *(undefined1 *)(param_1 + 1) = 3;
    *param_1 = 0xffffffffffffffff;
    goto LAB_00496a0b;
  }
  local_68 = 0;
  lStack_60 = 0;
  local_78 = 0;
  lStack_70 = 0;
  local_88 = 0;
  lStack_80 = 0;
  local_98 = 0;
  lStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  iVar4 = (*(code *)PTR_fstat64_00713bb8)(uVar9,&local_e8);
  if (iVar4 == -1) {
    piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar6 = (long)*piVar8 << 0x20 | 2;
    goto LAB_004969e6;
  }
  local_128 = uStack_e0;
  local_130 = lStack_90;
  local_138 = lStack_80;
  local_140 = local_78;
  lVar10 = local_88;
  uVar6 = local_b8;
  lVar13 = local_e8;
  if (0x10000 < local_b8) goto LAB_004969ff;
LAB_00496993:
  local_118 = lVar10;
  if (uVar6 == 0) {
    uStack_158 = 1;
  }
  else {
    uStack_158 = (*(code *)PTR_malloc_00713ae0)(uVar6);
    if (uStack_158 == 0) {
                    /* try { // try from 004969af to 004969fe has its CatchHandler @ 00496f11 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar6);
    }
  }
  local_150 = 0;
  local_110 = &local_16c;
  local_108 = 0x10001;
  local_100 = 0x10001;
  local_160 = uVar6;
  if (uVar6 < 0x20) {
                    /* try { // try from 00496a61 to 00496a6f has its CatchHandler @ 00496f0d */
    auVar16 = FUN_002ca9d0(&local_110,&local_160);
    uVar15 = auVar16._8_8_;
    if (auVar16._0_8_ != 1) {
      local_148 = lVar13;
      if (uVar15 != 0) goto LAB_00496ab5;
      goto LAB_00496db6;
    }
LAB_00496a79:
    uVar5 = (uint)uVar15 & 3;
joined_r0x00496d98:
    if ((1 < uVar5 - 2) && (uVar5 != 0)) {
                    /* try { // try from 00496da3 to 00496e22 has its CatchHandler @ 00496f0d */
      (**(code **)(uVar15 + 0x17))(uVar15 - 1);
    }
  }
  else {
LAB_00496ab5:
    uVar14 = 0x2000;
    uVar15 = local_160;
    local_168 = param_1;
    local_148 = lVar13;
    local_f8 = uVar6;
    do {
      uVar6 = local_f8;
      param_1 = local_168;
      if ((uVar15 == local_f8) && (local_150 == uVar15)) {
                    /* try { // try from 00496ad2 to 00496ae0 has its CatchHandler @ 00496f0f */
        auVar16 = FUN_002ca9d0(&local_110,&local_160);
        uVar15 = auVar16._8_8_;
        if (auVar16._0_8_ == 1) goto LAB_00496a79;
        if (uVar15 == 0) break;
        uVar15 = local_160;
      }
      uVar1 = local_150;
      if (local_150 == uVar15) {
        uVar12 = uVar15 * 2;
        if (uVar15 * 2 < uVar15 + 0x20) {
          uVar12 = uVar15 + 0x20;
        }
        FUN_004f3e60(&local_e8,uVar15,uStack_158,uVar12,1,1);
        if ((char)local_e8 != '\0') {
          uVar15 = 0x2600000003;
          goto LAB_00496a79;
        }
        uStack_158 = uStack_e0;
        local_160 = uVar12;
        local_120 = uVar12;
      }
      else {
        local_120 = uVar15;
      }
      puVar2 = local_110;
      uVar12 = local_120 - uVar1;
      if (uVar14 < local_120 - uVar1) {
        uVar12 = uVar14;
      }
      if (local_100 == 0) {
        param_1 = local_168;
        local_150 = uVar1;
        break;
      }
      lVar13 = uStack_158 + uVar1;
      lVar10 = 0;
      uVar11 = local_100;
      local_f0 = uVar1;
      do {
        uVar6 = uVar12 - lVar10;
        if (uVar11 < uVar6) {
          uVar6 = 0x7fffffffffffffff;
          if (uVar11 < 0x7fffffffffffffff) {
            uVar6 = uVar11;
          }
          lVar7 = (*(code *)PTR_read_00713b40)(*puVar2,lVar10 + lVar13,uVar6);
          if (lVar7 == -1) {
            piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            uVar15 = (long)*piVar8 << 0x20 | 2;
            lVar7 = 0;
          }
          else {
            uVar15 = 0;
          }
          lVar10 = lVar10 + lVar7;
          uVar11 = uVar11 - lVar7;
        }
        else {
          if (0x7ffffffffffffffe < uVar6) {
            uVar6 = 0x7fffffffffffffff;
          }
          lVar7 = (*(code *)PTR_read_00713b40)(*puVar2,lVar10 + lVar13,uVar6);
          if (lVar7 == -1) {
            piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
            if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
              PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
            }
            uVar15 = (long)*piVar8 << 0x20 | 2;
            lVar7 = lVar10;
          }
          else {
            uVar15 = 0;
            lVar7 = lVar7 + lVar10;
          }
          uVar11 = (uVar11 + lVar10) - lVar7;
          lVar10 = lVar7;
        }
        if (uVar15 == 0) goto LAB_00496cf0;
        uVar5 = (uint)uVar15;
        switch(uVar15 & 0xffffffff) {
        case 0:
          param_1 = local_168;
          if (*(char *)(uVar15 + 0x10) != '#') goto joined_r0x00496d98;
          break;
        case 2:
                    /* try { // try from 00496c9e to 00496ca0 has its CatchHandler @ 00496f28 */
          cVar3 = (**(code **)(PTR_PTR_00715df0 + 0x10))(uVar15 >> 0x20);
          param_1 = local_168;
          if (cVar3 == '\0') goto joined_r0x00496d98;
        }
      } while (uVar11 != 0);
      uVar11 = 0;
LAB_00496cf0:
      local_150 = local_f0 + lVar10;
      uVar14 = 0xffffffffffffffff;
      uVar6 = local_f8;
      param_1 = local_168;
      uVar15 = local_120;
      local_100 = uVar11;
    } while (lVar10 != 0);
LAB_00496db6:
    if (local_150 < 0x10001) {
      FUN_006c22b0(&local_e8,local_16c);
      if ((int)local_e8 == 2) {
        if ((1 < ((uint)uStack_e0 & 3) - 2) && ((uStack_e0 & 3) != 0)) {
          (**(code **)(uStack_e0 + 0x17))(uStack_e0 - 1);
        }
      }
      else if (((((local_c8 == local_148) && (uStack_c0 == local_128)) && (local_98 == uVar6)) &&
               ((lStack_70 == local_130 && (local_68 == local_118)))) &&
              ((lStack_60 == local_138 && (local_58 == local_140)))) {
        param_1[2] = local_150;
        *(undefined4 *)param_1 = (undefined4)local_160;
        *(undefined4 *)((long)param_1 + 4) = local_160._4_4_;
        *(undefined4 *)(param_1 + 1) = (undefined4)uStack_158;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_158._4_4_;
        param_1[3] = local_148;
        param_1[4] = local_128;
        param_1[5] = uVar6;
        param_1[6] = local_130;
        param_1[7] = local_118;
        param_1[8] = local_138;
        param_1[9] = local_140;
        goto LAB_00496a0b;
      }
    }
  }
  *(undefined1 *)(param_1 + 1) = 3;
  *param_1 = 0xffffffffffffffff;
  if (local_160 != 0) {
    (*(code *)PTR_free_00713af8)(uStack_158);
  }
LAB_00496a0b:
  (*(code *)PTR_close_00713b10)(local_16c);
  return;
}

