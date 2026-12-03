// FUN_00599b70

void FUN_00599b70(ulong *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  ulong local_188;
  ulong local_180;
  ulong local_178;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  undefined4 local_154;
  ulong local_150;
  char local_148;
  undefined4 uStack_147;
  undefined4 uStack_143;
  undefined4 uStack_13f;
  undefined4 uStack_13b;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int local_128;
  undefined4 uStack_124;
  byte bStack_120;
  undefined4 uStack_11f;
  undefined4 uStack_11b;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulong local_108;
  ulong uStack_100;
  ulong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  
  uVar7 = uStack_100 >> 8;
  uStack_100 = CONCAT71((uint7)uVar7 & 0xffff0000000000,1);
  local_108 = 0x1b600020800;
  FUN_006cd150(&local_128,&local_108,param_2,param_3);
  uVar3 = uStack_124;
  if (local_128 == 1) {
    lVar12 = CONCAT35((undefined3)uStack_11b,CONCAT41(uStack_11f,bStack_120));
    if ((1 < ((uint)CONCAT41(uStack_11f,bStack_120) & 3) - 2) && ((bStack_120 & 3) != 0)) {
      (**(code **)(lVar12 + 0x17))(lVar12 + -1);
    }
    *param_1 = 0xfffffffffffffffe;
    return;
  }
  local_154 = uStack_124;
  FUN_006b81c0(&local_108,uStack_124,"",0x1000);
  if (local_108 == 0xffffffffffffffff) {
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
    local_108 = 0;
    uStack_100 = 0;
    iVar5 = (*(code *)PTR_fstat64_00713bb8)(uVar3,&local_108);
    if (iVar5 != -1) {
      uVar1 = (uint)uStack_f0;
      uVar2 = uStack_f0._4_4_;
      uVar7 = local_f8;
      uVar14 = local_d8;
      goto joined_r0x00599cd3;
    }
    piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar7 = (long)*piVar8 << 0x20 | 2;
LAB_00599df4:
    if ((1 < ((uint)uVar7 & 3) - 2) && ((uVar7 & 3) != 0)) {
                    /* try { // try from 00599e0a to 00599e0c has its CatchHandler @ 0059a22d */
      (**(code **)(uVar7 + 0x17))(uVar7 - 1);
    }
  }
  else {
    if ((int)local_108 == 2) {
      uVar7 = uStack_100;
      goto LAB_00599df4;
    }
    uVar1 = (uint)uStack_d0;
    uVar2 = uStack_d0._4_4_;
    uVar7 = local_d8;
    uVar14 = local_b8;
joined_r0x00599cd3:
    if ((uVar1 & 0xf000) == 0x8000) {
      uVar15 = (ulong)uVar2;
      uVar6 = (*(code *)PTR_geteuid_00713be8)();
      if ((((uVar1 & 0x3f) == 0) && (uVar2 == uVar6)) &&
         (uVar7 == 1 && 0xffffffffffffbfff < uVar14 - 0x4001)) {
        uVar7 = (*(code *)PTR_malloc_00713ae0)(uVar14);
        if (uVar7 == 0) {
                    /* try { // try from 0059a1b6 to 0059a1c2 has its CatchHandler @ 0059a22d */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar14);
        }
        local_168 = 0;
        local_178 = uVar14;
        local_170 = uVar7;
                    /* try { // try from 00599d6c to 00599dc6 has its CatchHandler @ 0059a240 */
        auVar16 = FUN_006b9dc0(uVar3);
        uVar13 = 0;
        if ((auVar16._0_8_ & 1) != 0) {
          uVar13 = auVar16._8_8_;
        }
        if (uVar14 < uVar13) {
          uVar11 = uVar14 * 2;
          if (uVar14 * 2 < uVar13) {
            uVar11 = uVar13;
          }
          uVar15 = 8;
          if (8 < uVar11) {
            uVar15 = uVar11;
          }
          FUN_00694c90(&local_108,uVar14,uVar7,uVar15,1,1);
          if ((int)local_108 != 1) {
            local_170 = uStack_100;
            local_178 = uVar15;
            goto LAB_00599d87;
          }
          uVar14 = 0x2600000003;
LAB_00599da6:
          if ((1 < ((uint)uVar14 & 3) - 2) && ((uVar14 & 3) != 0)) {
            (**(code **)(uVar14 + 0x17))(uVar14 - 1);
          }
LAB_00599f2f:
          *param_1 = 0xfffffffffffffffe;
LAB_00599f36:
          if (local_178 == 0) goto LAB_00599e14;
          uVar13 = local_170;
        }
        else {
LAB_00599d87:
          auVar16 = FUN_006b9f10(&local_154,&local_178,auVar16._0_8_,auVar16._8_8_);
          uVar13 = local_170;
          uVar14 = auVar16._8_8_;
          if (auVar16._0_8_ == 1) goto LAB_00599da6;
          local_108 = local_170;
          uStack_100 = local_168;
          local_f8 = 0;
          uStack_f0 = 0;
                    /* try { // try from 00599e53 to 00599f2e has its CatchHandler @ 0059a240 */
          FUN_00235150(&local_128,&local_108);
          if ((char)local_128 == -1) {
            FUN_00248c50(&local_128);
            goto LAB_00599f2f;
          }
          uStack_147 = CONCAT13((undefined1)uStack_124,local_128._1_3_);
          uStack_143 = CONCAT13(bStack_120,uStack_124._1_3_);
          uStack_134 = uStack_114;
          uStack_130 = uStack_110;
          uStack_12c = uStack_10c;
          uStack_13f = uStack_11f;
          uStack_13b = uStack_11b;
          local_148 = (char)local_128;
          pcVar9 = (char *)FUN_0068b710("token",5,&local_148);
          if (((pcVar9 == (char *)0x0) || (*pcVar9 != '\x05')) ||
             ((pcVar10 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar9 + 8),
                                              *(undefined8 *)(pcVar9 + 0x10),"a",0xc),
              pcVar10 == (char *)0x0 ||
              ((*pcVar10 != '\x03' || (*(long *)(pcVar10 + 0x18) - 0x1001U < 0xfffffffffffff000)))))
             ) {
LAB_00599f12:
            *param_1 = 0xfffffffffffffffe;
            FUN_00281130(&local_148);
            goto LAB_00599f36;
          }
          local_108 = *(ulong *)(pcVar10 + 0x10);
          uStack_100 = *(long *)(pcVar10 + 0x18) + local_108;
          cVar4 = FUN_0032b4f0(&local_108);
          if (cVar4 != '\0') goto LAB_00599f12;
          pcVar10 = (char *)FUN_0068b710(&DAT_00173485,0xe,&local_148);
          if (((pcVar10 == (char *)0x0) || (*pcVar10 != '\x03')) ||
             (local_160 = *(ulong *)(pcVar10 + 0x18), local_160 - 0xff < 0xffffffffffffff02)) {
            local_180 = 0xffffffffffffffff;
          }
          else {
            uVar7 = *(ulong *)(pcVar10 + 0x10);
            FUN_004f3fa0(&local_108,local_160,1,1);
            local_180 = uStack_100;
            if ((int)local_108 == 1) {
                    /* try { // try from 0059a1cd to 0059a1d6 has its CatchHandler @ 0059a219 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(uStack_100,local_f8);
            }
            local_150 = local_f8;
            (*(code *)PTR_memcpy_00713ae8)(local_f8,uVar7,local_160);
          }
          local_188 = 0xffffffffffffffff;
          pcVar10 = (char *)FUN_0068b710(&DAT_0016f61c,10,&local_148);
          if (((pcVar10 != (char *)0x0) && (*pcVar10 == '\x03')) &&
             (uVar7 = *(ulong *)(pcVar10 + 0x18), 0xffffffffffffff7f < uVar7 - 0x81)) {
            local_50 = *(undefined8 *)(pcVar10 + 0x10);
            FUN_004f3fa0(&local_108,uVar7,1,1);
            uVar15 = local_f8;
            local_188 = uStack_100;
            if ((char)local_108 != '\0') {
                    /* try { // try from 0059a1e1 to 0059a1e9 has its CatchHandler @ 0059a201 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(uStack_100,local_f8);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_f8,local_50,uVar7);
          }
          lVar12 = FUN_0022fbb0(*(undefined8 *)(pcVar9 + 8),*(undefined8 *)(pcVar9 + 0x10),"expiry",
                                6);
          if (lVar12 == 0) {
            local_48 = 0xffffffffffffffff;
          }
          else {
                    /* try { // try from 0059a0c3 to 0059a0d2 has its CatchHandler @ 0059a1ec */
            FUN_003f74e0(&local_48,lVar12);
          }
          param_1[8] = local_38;
          param_1[6] = local_48;
          param_1[7] = local_40;
          *param_1 = local_180;
          param_1[1] = local_150;
          param_1[2] = local_160;
          param_1[3] = local_188;
          param_1[4] = uVar15;
          param_1[5] = uVar7;
                    /* try { // try from 0059a12f to 0059a138 has its CatchHandler @ 0059a240 */
          FUN_00281130(&local_148);
          if (local_178 == 0) goto LAB_00599e14;
        }
        (*(code *)PTR_free_00713af8)(uVar13);
        goto LAB_00599e14;
      }
    }
  }
  *param_1 = 0xfffffffffffffffe;
LAB_00599e14:
  (*(code *)PTR_close_00713b10)(uVar3);
  return;
}

