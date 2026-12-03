// FUN_00230200

void FUN_00230200(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  ushort uVar6;
  ushort uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  char cVar11;
  ushort uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined1 local_171;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  long local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  long *local_130;
  undefined8 *local_128;
  ulong local_120;
  undefined8 local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ushort local_b8;
  undefined6 uStack_b6;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 *local_78;
  undefined1 local_70 [64];
  
  FUN_0066d090(&local_118,param_2,param_3,local_70);
  if ((char)local_108 == -1) {
                    /* try { // try from 0023082a to 0023084d has its CatchHandler @ 00230910 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("static str is invalid name",0x1a,&local_171,&DAT_0070a4c8,
                 &PTR_s__work_vendor_http_1_5_0_src_head_00703f20);
  }
  local_a8 = (undefined4)local_118;
  uStack_a4 = local_118._4_4_;
  uStack_a0 = uStack_110;
  uStack_9c = uStack_10c;
  plVar8 = (long *)*param_4;
  local_158 = param_4[1];
  local_168 = param_4[2];
  local_160 = param_4[3];
  local_170 = param_4[4];
  local_b0 = param_4[5];
  local_98 = (char)local_108;
                    /* try { // try from 00230287 to 0023028e has its CatchHandler @ 002308ef */
  cVar11 = FUN_004b1280(plVar8);
  if (cVar11 != '\0') {
    *(undefined1 *)(param_1 + 4) = 0xff;
    (**(code **)(local_158 + 0x20))(local_170,local_168,local_160);
    return;
  }
  local_78 = param_4 + 1;
  local_128 = param_1;
  uVar12 = FUN_002909d0(plVar8,&local_a8);
  uVar6 = *(ushort *)(plVar8 + 0xb);
  uVar22 = (ulong)(uVar12 & uVar6);
  uVar21 = plVar8[10];
  lVar9 = plVar8[9];
  lVar16 = plVar8[4];
  local_120 = plVar8[5];
  lVar17 = CONCAT44(uStack_a4,local_a8);
  lVar19 = CONCAT44(uStack_9c,uStack_a0);
  uVar20 = 0;
  local_130 = plVar8;
  do {
    plVar8 = local_130;
    do {
      uVar14 = uVar22;
      uVar22 = 0;
    } while (uVar21 <= uVar14);
    uVar22 = (ulong)*(ushort *)(lVar9 + uVar14 * 4);
    local_b8 = uVar12;
    if (uVar22 == 0xffff) {
                    /* try { // try from 00230458 to 00230469 has its CatchHandler @ 002308ef */
      FUN_0066d2c0(&local_150,&local_a8);
      puVar10 = local_128;
      plVar8 = local_130;
      uVar21 = local_130[5];
      if (0x7fff < uVar21) {
                    /* try { // try from 00230486 to 0023049c has its CatchHandler @ 002308c9 */
        (**(code **)(local_158 + 0x20))(local_170,local_168,local_160);
        if (CONCAT44(uStack_14c,local_150) != 0) {
          (**(code **)(CONCAT44(uStack_14c,local_150) + 0x20))
                    (CONCAT44(uStack_134,uStack_138),CONCAT44(uStack_144,uStack_148),
                     CONCAT44(uStack_13c,local_140));
        }
        *(undefined1 *)(puVar10 + 4) = 0xff;
        return;
      }
      local_c8 = local_140;
      uStack_c4 = uStack_13c;
      uStack_c0 = uStack_138;
      uStack_bc = uStack_134;
      local_d8 = local_150;
      uStack_d4 = uStack_14c;
      uStack_d0 = uStack_148;
      uStack_cc = uStack_144;
      uStack_100 = local_158;
      local_f8 = local_168;
      uStack_f0 = local_160;
      local_e8 = local_170;
      uStack_e0 = local_b0;
      local_118 = 0;
      if (uVar21 == local_130[3]) {
                    /* try { // try from 00230612 to 0023061b has its CatchHandler @ 0023088c */
        FUN_00654550(local_130 + 3);
      }
      lVar9 = plVar8[4];
      lVar16 = uVar21 * 0x68;
      *(ulong *)(lVar9 + 0x60 + lVar16) = CONCAT62(uStack_b6,local_b8);
      puVar5 = (undefined8 *)(lVar9 + 0x50 + lVar16);
      *puVar5 = CONCAT44(uStack_c4,local_c8);
      puVar5[1] = CONCAT44(uStack_bc,uStack_c0);
      puVar5 = (undefined8 *)(lVar9 + 0x40 + lVar16);
      *puVar5 = CONCAT44(uStack_d4,local_d8);
      puVar5[1] = CONCAT44(uStack_cc,uStack_d0);
      puVar4 = (undefined4 *)(lVar9 + 0x30 + lVar16);
      *puVar4 = (undefined4)local_e8;
      puVar4[1] = local_e8._4_4_;
      puVar4[2] = (undefined4)uStack_e0;
      puVar4[3] = uStack_e0._4_4_;
      puVar4 = (undefined4 *)(lVar9 + 0x20 + lVar16);
      *puVar4 = (undefined4)local_f8;
      puVar4[1] = local_f8._4_4_;
      puVar4[2] = (undefined4)uStack_f0;
      puVar4[3] = uStack_f0._4_4_;
      puVar4 = (undefined4 *)(lVar9 + 0x10 + lVar16);
      *puVar4 = local_108;
      puVar4[1] = uStack_104;
      puVar4[2] = (undefined4)uStack_100;
      puVar4[3] = uStack_100._4_4_;
      puVar4 = (undefined4 *)(lVar9 + lVar16);
      *puVar4 = (undefined4)local_118;
      puVar4[1] = local_118._4_4_;
      puVar4[2] = uStack_110;
      puVar4[3] = uStack_10c;
      plVar8[5] = uVar21 + 1;
      if ((ulong)plVar8[10] <= uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar14,plVar8[10],&PTR_s__work_vendor_http_1_5_0_src_head_0070e438);
      }
      lVar9 = plVar8[9];
      *(short *)(lVar9 + uVar14 * 4) = (short)local_120;
      *(ushort *)(lVar9 + 2 + uVar14 * 4) = uVar12;
      *(undefined1 *)(puVar10 + 4) = 2;
      return;
    }
    uVar7 = *(ushort *)(lVar9 + 2 + uVar14 * 4);
    if (((int)uVar14 - (uint)(uVar7 & uVar6) & (uint)uVar6) < uVar20) {
      lVar9 = *local_130;
                    /* try { // try from 002304db to 002304ec has its CatchHandler @ 002308ef */
      FUN_0066d2c0(&local_150,&local_a8);
      puVar10 = local_128;
      uVar21 = plVar8[5];
      if (0x7fff < uVar21) {
                    /* try { // try from 00230503 to 00230519 has its CatchHandler @ 002308a3 */
        (**(code **)(local_158 + 0x20))(local_170,local_168,local_160);
        if (CONCAT44(uStack_14c,local_150) != 0) {
          (**(code **)(CONCAT44(uStack_14c,local_150) + 0x20))
                    (CONCAT44(uStack_134,uStack_138),CONCAT44(uStack_144,uStack_148),
                     CONCAT44(uStack_13c,local_140));
        }
        *(undefined1 *)(puVar10 + 4) = 0xff;
        return;
      }
      local_c8 = local_140;
      uStack_c4 = uStack_13c;
      uStack_c0 = uStack_138;
      uStack_bc = uStack_134;
      local_d8 = local_150;
      uStack_d4 = uStack_14c;
      uStack_d0 = uStack_148;
      uStack_cc = uStack_144;
      uStack_100 = local_158;
      local_f8 = local_168;
      uStack_f0 = local_160;
      local_e8 = local_170;
      uStack_e0 = local_b0;
      local_118 = 0;
      if (uVar21 == plVar8[3]) {
                    /* try { // try from 0023072a to 00230732 has its CatchHandler @ 00230875 */
        FUN_00654550(plVar8 + 3);
      }
      lVar16 = plVar8[4];
      lVar17 = uVar21 * 0x68;
      *(ulong *)(lVar16 + 0x60 + lVar17) = CONCAT62(uStack_b6,local_b8);
      puVar5 = (undefined8 *)(lVar16 + 0x50 + lVar17);
      *puVar5 = CONCAT44(uStack_c4,local_c8);
      puVar5[1] = CONCAT44(uStack_bc,uStack_c0);
      puVar5 = (undefined8 *)(lVar16 + 0x40 + lVar17);
      *puVar5 = CONCAT44(uStack_d4,local_d8);
      puVar5[1] = CONCAT44(uStack_cc,uStack_d0);
      puVar5 = (undefined8 *)(lVar16 + 0x30 + lVar17);
      *puVar5 = local_e8;
      puVar5[1] = uStack_e0;
      puVar5 = (undefined8 *)(lVar16 + 0x20 + lVar17);
      *puVar5 = local_f8;
      puVar5[1] = uStack_f0;
      puVar5 = (undefined8 *)(lVar16 + 0x10 + lVar17);
      *puVar5 = CONCAT44(uStack_104,local_108);
      puVar5[1] = uStack_100;
      *(undefined8 *)(lVar16 + lVar17) = local_118;
      ((undefined8 *)(lVar16 + lVar17))[1] = CONCAT44(uStack_10c,uStack_110);
      plVar8[5] = uVar21 + 1;
      lVar16 = plVar8[9];
      uVar22 = plVar8[10];
      uVar18 = 0;
      while( true ) {
        do {
          uVar23 = uVar14;
          uVar14 = 0;
        } while (uVar22 <= uVar23);
        uVar6 = *(ushort *)(lVar16 + uVar23 * 4);
        if (uVar6 == 0xffff) break;
        uVar18 = uVar18 + 1;
        uVar7 = *(ushort *)(lVar16 + 2 + uVar23 * 4);
        *(short *)(lVar16 + uVar23 * 4) = (short)uVar21;
        *(ushort *)(lVar16 + 2 + uVar23 * 4) = uVar12;
        uVar21 = (ulong)uVar6;
        uVar14 = uVar23 + 1;
        uVar12 = uVar7;
      }
      *(short *)(lVar16 + uVar23 * 4) = (short)uVar21;
      *(ushort *)(lVar16 + 2 + uVar23 * 4) = uVar12;
      if ((0x1ff < uVar20 && lVar9 != 2 || 0x7f < uVar18) && (*plVar8 == 0)) {
        *plVar8 = 1;
      }
      *(undefined1 *)(puVar10 + 4) = 2;
      return;
    }
    if (uVar7 == uVar12) {
      if (local_120 <= uVar22) {
                    /* try { // try from 00230850 to 00230863 has its CatchHandler @ 002308ef */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar22,local_120,&PTR_s__work_vendor_http_1_5_0_src_head_0070e420);
      }
      lVar1 = lVar16 + uVar22 * 0x68;
      if (*(long *)(lVar16 + 0x40 + uVar22 * 0x68) == 0) {
        if ((local_98 == '\x02') && (*(char *)(lVar1 + 0x48) == (char)lVar17)) {
LAB_00230541:
          FUN_004b0dd0(&local_118,local_130,uVar22,local_78);
          local_128[2] = CONCAT44(uStack_104,local_108);
          local_128[3] = uStack_100;
          *local_128 = local_118;
          local_128[1] = CONCAT44(uStack_10c,uStack_110);
          *(undefined4 *)((long)local_128 + 0x21) = local_f8._1_4_;
          *(undefined4 *)((long)local_128 + 0x24) = local_f8._4_4_;
          *(undefined1 *)(local_128 + 4) = (undefined1)local_f8;
          return;
        }
      }
      else if (local_98 == '\0') {
        if (*(long *)(lVar1 + 0x50) == lVar19) {
          lVar15 = 0;
          do {
            if (lVar19 == lVar15) goto LAB_00230541;
            pcVar2 = (char *)(*(long *)(lVar1 + 0x48) + lVar15);
            pbVar3 = (byte *)(lVar17 + lVar15);
            lVar15 = lVar15 + 1;
          } while (*pcVar2 == ""[*pbVar3]);
        }
      }
      else if (((local_98 != '\x02') && (*(long *)(lVar1 + 0x50) == lVar19)) &&
              (local_90 = lVar19, local_88 = lVar17, local_80 = lVar16,
              iVar13 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar1 + 0x48)),
              lVar19 = local_90, lVar17 = local_88, lVar16 = local_80, iVar13 == 0))
      goto LAB_00230541;
    }
    uVar20 = uVar20 + 1;
    uVar22 = uVar14 + 1;
  } while( true );
}

