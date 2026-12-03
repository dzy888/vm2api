// FUN_0055c7f0

void FUN_0055c7f0(long *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 in_R9;
  ulong *puVar14;
  undefined1 auVar15 [16];
  undefined8 local_130;
  undefined1 *local_128;
  undefined8 local_120;
  ulong local_118;
  long local_110;
  long local_108;
  ulong local_100;
  long local_f8;
  ulong uStack_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  
  FUN_00559c10(&local_f8);
  uVar10 = uStack_f0;
  if (local_f8 == -1) {
    *param_1 = -1;
    return;
  }
  local_108 = local_f8;
                    /* try { // try from 0055c82f to 0055c83b has its CatchHandler @ 0055d000 */
  local_100 = local_e8;
  auVar15 = FUN_00559e40(uStack_f0);
  lVar9 = auVar15._8_8_;
  lVar12 = auVar15._0_8_;
  if (lVar12 != 0) {
    local_130 = (ulong *)0x0;
    iVar3 = (**(code **)(lVar12 + 0x10))
                      (lVar9,
                       "SELECT substr(step_payload, 1, ?1) FROM steps WHERE idx > ?2 AND step_type = ?3 ORDER BY idx DESC LIMIT 1"
                       ,0xffffffff,&local_130,0);
    puVar14 = local_130;
    if (local_130 != (ulong *)0x0 && iVar3 == 0) {
      iVar3 = (**(code **)(lVar12 + 0x18))(local_130,1,0x4000);
      if (((((iVar3 == 0) && (iVar3 = (**(code **)(lVar12 + 0x18))(puVar14,2,in_R9), iVar3 == 0)) &&
           (iVar3 = (**(code **)(lVar12 + 0x18))(puVar14,3,0x11), iVar3 == 0)) &&
          ((iVar3 = (**(code **)(lVar12 + 0x20))(puVar14), iVar3 == 100 &&
           (uVar4 = (**(code **)(lVar12 + 0x38))(puVar14,0), 0 < (int)uVar4)))) &&
         (lVar6 = (**(code **)(lVar12 + 0x30))(puVar14,0), lVar6 != 0)) {
        uVar5 = 0x4000;
        if (uVar4 < 0x4000) {
          uVar5 = uVar4;
        }
        local_110 = lVar6;
        FUN_004f3fa0(&local_f8,uVar5,1,1);
        if ((int)local_f8 == 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0055cfab to 0055cfaf has its CatchHandler @ 0055d005 */
          FUN_006516ab(uStack_f0,local_e8);
        }
        local_48 = local_e8;
        (*(code *)PTR_memcpy_00713ae8)(local_e8,local_110,uVar5);
        (**(code **)(lVar12 + 0x40))(puVar14);
        if (lVar9 != 0) {
          (**(code **)(lVar12 + 0x48))(lVar9);
        }
                    /* try { // try from 0055c96e to 0055c986 has its CatchHandler @ 0055cfbc */
        uVar2 = local_48;
        FUN_00560500(param_1,local_48,uVar5);
        lVar12 = *param_1;
        (*(code *)PTR_free_00713af8)(uVar2);
        if (lVar12 != -1) goto LAB_0055ce0e;
        goto LAB_0055c9c1;
      }
      (**(code **)(lVar12 + 0x40))(puVar14);
    }
    if (lVar9 != 0) {
      (**(code **)(lVar12 + 0x48))(lVar9);
    }
  }
LAB_0055c9c1:
  if (DAT_00715110 != 0) {
                    /* try { // try from 0055cf7f to 0055cf83 has its CatchHandler @ 0055d000 */
    FUN_0021a274();
  }
  if (DAT_007150c0 != 0) {
    *param_1 = -1;
    goto LAB_0055ce0e;
  }
  local_40 = uVar10;
  local_38 = local_100;
  local_130 = &local_40;
  local_128 = &LAB_006d3130;
                    /* try { // try from 0055ca13 to 0055ca28 has its CatchHandler @ 0055d000 */
  FUN_00651c70(&local_f8,&DAT_00167d94,&local_130);
  uVar2 = uStack_f0;
  local_110 = local_f8;
  local_f8 = 0x1b600000000;
  uStack_f0._1_7_ = (uint7)(uStack_f0 >> 8) & 0xffff0000000000;
  uStack_f0 = CONCAT71(uStack_f0._1_7_,1);
                    /* try { // try from 0055ca60 to 0055caa3 has its CatchHandler @ 0055cffb */
  local_118 = uVar10;
  FUN_006cd150(&local_130,&local_f8,uVar2,local_e8);
  if ((int)local_130 == 1) {
    if ((1 < ((uint)local_128 & 3) - 2) && (((ulong)local_128 & 3) != 0)) {
      (**(code **)(local_128 + 0x17))(local_128 + -1);
    }
    goto LAB_0055cc6e;
  }
  uVar1 = local_130._4_4_;
  FUN_006b81c0(&local_f8,local_130._4_4_,"",0x1000);
  if (local_f8 == -1) {
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = 0;
    uStack_90 = 0;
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
    local_f8 = 0;
    uStack_f0 = 0;
    iVar3 = (*(code *)PTR_fstat64_00713bb8)(uVar1,&local_f8);
    if (iVar3 == -1) {
      piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uVar10 = (long)*piVar7 << 0x20 | 2;
      goto LAB_0055cc48;
    }
    uVar11 = local_c8;
    if (local_c8 != 0) goto LAB_0055cb54;
LAB_0055cc61:
    (*(code *)PTR_close_00713b10)(uVar1);
    uVar10 = local_118;
LAB_0055cc6e:
    local_f8 = 0x1b600000000;
    uStack_f0._1_7_ = (uint7)(uStack_f0 >> 8) & 0xffff0000000000;
    uStack_f0 = CONCAT71(uStack_f0._1_7_,1);
                    /* try { // try from 0055cc89 to 0055cccc has its CatchHandler @ 0055cffb */
    FUN_006cd150(&local_130,&local_f8,uVar10,local_100);
    if ((char)local_130 == '\0') {
      uVar1 = local_130._4_4_;
      FUN_006b81c0(&local_f8,local_130._4_4_,"",0x1000);
      if (local_f8 == -1) {
        local_78 = 0;
        uStack_70 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_98 = 0;
        uStack_90 = 0;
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
        local_f8 = 0;
        uStack_f0 = 0;
        iVar3 = (*(code *)PTR_fstat64_00713bb8)(uVar1,&local_f8);
        if (iVar3 != -1) {
          uVar10 = local_c8;
          goto LAB_0055cd68;
        }
        piVar7 = (int *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        uVar11 = (long)*piVar7 << 0x20 | 2;
LAB_0055cdd0:
        if ((1 < ((uint)uVar11 & 3) - 2) && ((uVar11 & 3) != 0)) {
                    /* try { // try from 0055cde6 to 0055cde8 has its CatchHandler @ 0055cfd7 */
          (**(code **)(uVar11 + 0x17))(uVar11 - 1);
        }
      }
      else {
        if ((int)local_f8 == 2) {
          uVar11 = uStack_f0;
          goto LAB_0055cdd0;
        }
        uVar10 = local_a8;
LAB_0055cd68:
        if (uVar10 != 0) {
          lVar12 = 0;
          if (0x7ffff < uVar10) {
            lVar12 = uVar10 - 0x80000;
          }
          if (0x7ffff < uVar10 && uVar10 - 0x80000 != 0) {
            auVar15 = FUN_006d3410(uVar1,0,lVar12);
            uVar11 = auVar15._8_8_;
            if (auVar15._0_8_ == 1) goto LAB_0055cdd0;
          }
          puVar14 = (ulong *)(uVar10 - lVar12);
          if ((long)puVar14 < 0) goto LAB_0055cd99;
          puVar8 = (undefined1 *)0x1;
          if ((puVar14 != (ulong *)0x0) &&
             (puVar8 = (undefined1 *)FUN_0064f820(puVar14,1), puVar8 == (undefined1 *)0x0))
          goto LAB_0055cfb2;
          uVar10 = local_118;
          local_120 = 0;
          local_e8 = CONCAT44(local_e8._4_4_,uVar1);
          local_f8 = 0x80000;
          uStack_f0 = 0x80000;
                    /* try { // try from 0055ce77 to 0055ceab has its CatchHandler @ 0055cfd9 */
          local_130 = puVar14;
          local_128 = puVar8;
          auVar15 = FUN_002432a0(&local_f8,&local_130);
          uVar11 = auVar15._8_8_;
          if ((auVar15._0_8_ & 1) == 0) {
            (*(code *)PTR_close_00713b10)(local_e8 & 0xffffffff);
            puVar8 = local_128;
            puVar14 = local_130;
            if (local_130 != (ulong *)0xffffffffffffffff) {
              FUN_00560500(param_1,local_128,local_120);
              if (*param_1 != -1) goto LAB_0055cf51;
              if (puVar14 != (ulong *)0x0) {
                (*(code *)PTR_free_00713af8)(puVar8);
              }
            }
          }
          else {
            if ((1 < (auVar15._8_4_ & 3) - 2) && ((uVar11 & 3) != 0)) {
              (**(code **)(uVar11 + 0x17))(uVar11 - 1);
            }
            (*(code *)PTR_close_00713b10)(local_e8 & 0xffffffff);
            if (local_130 != (ulong *)0x0) {
              (*(code *)PTR_free_00713af8)(local_128);
            }
          }
          goto LAB_0055cdf6;
        }
      }
      (*(code *)PTR_close_00713b10)(uVar1);
      uVar10 = local_118;
    }
    else if ((1 < ((uint)local_128 & 3) - 2) && (((ulong)local_128 & 3) != 0)) {
      (**(code **)(local_128 + 0x17))(local_128 + -1);
    }
LAB_0055cdf6:
    *param_1 = -1;
  }
  else {
    if ((int)local_f8 == 2) {
      uVar10 = uStack_f0;
LAB_0055cc48:
      if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
                    /* try { // try from 0055cc5e to 0055cc60 has its CatchHandler @ 0055cfd7 */
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      goto LAB_0055cc61;
    }
    uVar11 = local_a8;
    if (local_a8 == 0) goto LAB_0055cc61;
LAB_0055cb54:
    lVar12 = 0;
    if (0x7ffff < uVar11) {
      lVar12 = uVar11 - 0x80000;
    }
    if (0x7ffff < uVar11 && uVar11 - 0x80000 != 0) {
      auVar15 = FUN_006d3410(uVar1,0,lVar12);
      uVar10 = auVar15._8_8_;
      if (auVar15._0_8_ == 1) goto LAB_0055cc48;
    }
    puVar14 = (ulong *)(uVar11 - lVar12);
    if ((long)puVar14 < 0) {
LAB_0055cd99:
      uVar13 = 0;
LAB_0055cd9b:
                    /* try { // try from 0055cd9b to 0055cda2 has its CatchHandler @ 0055d020 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar13,puVar14);
    }
    puVar8 = (undefined1 *)0x1;
    if ((puVar14 != (ulong *)0x0) &&
       (puVar8 = (undefined1 *)FUN_0064f820(puVar14,1), puVar8 == (undefined1 *)0x0)) {
LAB_0055cfb2:
      uVar13 = 1;
      goto LAB_0055cd9b;
    }
    uVar10 = local_118;
    local_120 = 0;
    local_e8 = CONCAT44(local_e8._4_4_,uVar1);
    local_f8 = 0x80000;
    uStack_f0 = 0x80000;
                    /* try { // try from 0055cbca to 0055cc00 has its CatchHandler @ 0055cfd9 */
    local_130 = puVar14;
    local_128 = puVar8;
    auVar15 = FUN_002432a0(&local_f8,&local_130);
    uVar11 = auVar15._8_8_;
    if (auVar15._0_8_ == 1) {
      if ((1 < (auVar15._8_4_ & 3) - 2) && ((uVar11 & 3) != 0)) {
        (**(code **)(uVar11 + 0x17))(uVar11 - 1);
      }
      (*(code *)PTR_close_00713b10)(local_e8 & 0xffffffff);
      if (local_130 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(local_128);
      }
      goto LAB_0055cc6e;
    }
    (*(code *)PTR_close_00713b10)(local_e8 & 0xffffffff);
    puVar8 = local_128;
    puVar14 = local_130;
    if (local_130 == (ulong *)0xffffffffffffffff) goto LAB_0055cc6e;
                    /* try { // try from 0055ceeb to 0055cf4a has its CatchHandler @ 0055cfc4 */
    FUN_00560500(param_1,local_128,local_120);
    if (*param_1 == -1) {
      if (puVar14 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(puVar8);
      }
      goto LAB_0055cc6e;
    }
LAB_0055cf51:
    if (puVar14 != (ulong *)0x0) {
      (*(code *)PTR_free_00713af8)(puVar8);
    }
  }
  if (local_110 != 0) {
    (*(code *)PTR_free_00713af8)(uVar2);
  }
LAB_0055ce0e:
  if (local_108 != 0) {
    (*(code *)PTR_free_00713af8)(uVar10);
  }
  return;
}

