// FUN_0022fca0

void FUN_0022fca0(undefined8 *param_1,long *param_2,undefined8 param_3,ulong param_4)

{
  ushort *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  bool bVar17;
  char local_18d;
  uint local_18c;
  long local_188;
  long local_180;
  long *local_178;
  long local_170;
  long local_168;
  long lStack_160;
  ulong local_158;
  undefined8 local_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  long local_128;
  undefined8 *local_120;
  long local_118;
  ulong local_110;
  long local_108;
  long lStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long local_d0;
  ulong local_c0;
  long local_b0 [3];
  long local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  local_170 = *param_2;
  local_120 = param_1;
  if (local_170 == 0) {
LAB_00230168:
    *(undefined1 *)local_120 = 0xff;
    return;
  }
  local_188 = param_2[1];
  local_18c = (int)local_188 + 7;
  local_118 = 0;
  local_180 = local_188;
  local_178 = param_2;
  local_128 = local_170;
  do {
    local_110 = (ulong)*(ushort *)(local_170 + 0x272);
    lVar15 = (ulong)((uint)*(ushort *)(local_170 + 0x272) * 8) * 3;
    uVar13 = 0xffffffffffffffff;
    lVar10 = local_170 + 0x168;
    do {
      if (lVar15 == 0) {
        uVar13 = local_110;
        goto LAB_0022fd88;
      }
      uVar16 = *(ulong *)(lVar10 + 0x10);
      uVar12 = uVar16;
      if (param_4 < uVar16) {
        uVar12 = param_4;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)(param_3,*(undefined8 *)(lVar10 + 8),uVar12);
      lVar14 = local_180;
      lVar11 = param_4 - uVar16;
      if (iVar9 != 0) {
        lVar11 = (long)iVar9;
      }
      uVar13 = uVar13 + 1;
      lVar15 = lVar15 + -0x18;
      lVar10 = lVar10 + 0x18;
    } while ((char)((0 < lVar11) - (lVar11 < 0)) == '\x01');
    if (0 < lVar11 == lVar11 < 0) {
      local_18d = '\0';
      if (local_188 == 0) {
        local_168 = local_170;
        lStack_160 = 0;
        local_158 = uVar13;
        FUN_0022dbe0(&local_108,&local_168,&local_18d);
        lVar14 = local_180;
      }
      else {
        local_b0[0] = *(long *)(local_170 + 0x278 + uVar13 * 8);
        uVar13 = local_188 - 1;
        if (uVar13 != 0) {
          if ((uVar13 & 7) != 0) {
            uVar16 = 1;
            do {
              local_b0[0] = *(long *)(local_b0[0] + 0x278 +
                                     (ulong)*(ushort *)(local_b0[0] + 0x272) * 8);
              uVar13 = uVar16 + 1;
              bVar17 = uVar16 != (local_18c & 7);
              uVar16 = uVar13;
            } while (bVar17);
            uVar13 = local_188 - uVar13;
          }
          if (6 < (local_180 - local_118) - 2U) {
            do {
              lVar15 = *(long *)(local_b0[0] + 0x278 + (ulong)*(ushort *)(local_b0[0] + 0x272) * 8);
              lVar15 = *(long *)(lVar15 + 0x278 + (ulong)*(ushort *)(lVar15 + 0x272) * 8);
              lVar15 = *(long *)(lVar15 + 0x278 + (ulong)*(ushort *)(lVar15 + 0x272) * 8);
              lVar15 = *(long *)(lVar15 + 0x278 + (ulong)*(ushort *)(lVar15 + 0x272) * 8);
              lVar15 = *(long *)(lVar15 + 0x278 + (ulong)*(ushort *)(lVar15 + 0x272) * 8);
              lVar15 = *(long *)(lVar15 + 0x278 + (ulong)*(ushort *)(lVar15 + 0x272) * 8);
              lVar15 = *(long *)(lVar15 + 0x278 + (ulong)*(ushort *)(lVar15 + 0x272) * 8);
              local_b0[0] = *(long *)(lVar15 + 0x278 + (ulong)*(ushort *)(lVar15 + 0x272) * 8);
              uVar13 = uVar13 - 8;
            } while (uVar13 != 0);
          }
        }
        local_b0[2] = (ulong)*(ushort *)(local_b0[0] + 0x272) - 1;
        local_b0[1] = 0;
        FUN_0022dbe0(&local_108,local_b0,&local_18d);
        local_68 = local_d8;
        local_78 = local_e8;
        uStack_70 = uStack_e0;
        local_88 = local_f8;
        uStack_80 = uStack_f0;
        local_98 = local_108;
        lStack_90 = lStack_100;
        if (*(ushort *)(local_d0 + 0x272) <= local_c0) {
          do {
            puVar1 = (ushort *)(local_d0 + 0x270);
            local_c0 = (ulong)*puVar1;
            local_d0 = *(long *)(local_d0 + 0x160);
          } while (*(ushort *)(local_d0 + 0x272) <= *puVar1);
        }
        lVar11 = local_c0 * 0x20;
        uVar4 = *(undefined8 *)(local_d0 + 0x178 + local_c0 * 0x18);
        plVar3 = (long *)(local_d0 + 0x168 + local_c0 * 0x18);
        lVar15 = *plVar3;
        lVar10 = plVar3[1];
        plVar3 = (long *)(local_d0 + 0x168 + local_c0 * 0x18);
        *plVar3 = local_108;
        plVar3[1] = lStack_100;
        *(undefined8 *)(local_d0 + 0x178 + local_c0 * 0x18) = local_f8;
        uVar5 = *(undefined8 *)(local_d0 + lVar11);
        uVar6 = ((undefined8 *)(local_d0 + lVar11))[1];
        puVar2 = (undefined8 *)(local_d0 + 0x10 + lVar11);
        uVar7 = *puVar2;
        uVar8 = puVar2[1];
        puVar2 = (undefined8 *)(local_d0 + 0x10 + lVar11);
        *puVar2 = uStack_e0;
        puVar2[1] = local_d8;
        *(undefined8 *)(local_d0 + lVar11) = uStack_f0;
        ((undefined8 *)(local_d0 + lVar11))[1] = local_e8;
        local_108 = lVar15;
        lStack_100 = lVar10;
        local_f8 = uVar4;
        uStack_f0 = uVar5;
        local_e8 = uVar6;
        uStack_e0 = uVar7;
        local_d8 = uVar8;
      }
      uStack_138 = local_d8;
      uStack_148 = (undefined4)local_e8;
      uStack_144 = local_e8._4_4_;
      local_140 = (undefined4)uStack_e0;
      uStack_13c = uStack_e0._4_4_;
      local_158 = local_f8;
      local_178[2] = local_178[2] + -1;
      local_150 = uStack_f0;
      local_168 = local_108;
      lStack_160 = lStack_100;
      if (local_18d == '\x01') {
        if (lVar14 == 0) {
                    /* try { // try from 00230182 to 00230199 has its CatchHandler @ 0023019c */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970("assertion failed: self.height > 0",0x21,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_007107c0);
        }
        lVar15 = *(long *)(local_128 + 0x278);
        *local_178 = lVar15;
        local_178[1] = lVar14 + -1;
        *(undefined8 *)(lVar15 + 0x160) = 0;
        (*(code *)PTR_free_00713af8)();
      }
      local_58 = local_158;
      local_50 = local_150;
      uStack_48 = uStack_148;
      uStack_44 = uStack_144;
      uStack_40 = local_140;
      uStack_3c = uStack_13c;
      uStack_38 = uStack_138;
      if (local_168 != -1) {
        if (local_168 != 0) {
          (*(code *)PTR_free_00713af8)(lStack_160);
        }
        local_120[2] = CONCAT44(uStack_3c,uStack_40);
        local_120[3] = uStack_38;
        *local_120 = local_50;
        local_120[1] = CONCAT44(uStack_44,uStack_48);
        return;
      }
      goto LAB_00230168;
    }
LAB_0022fd88:
    bVar17 = local_188 == 0;
    local_188 = local_188 + -1;
    if (bVar17) goto LAB_00230168;
    local_170 = *(long *)(local_170 + 0x278 + uVar13 * 8);
    local_118 = local_118 + 1;
    local_18c = CONCAT31((int3)(local_18c >> 8),(char)local_18c + '\a');
  } while( true );
}

