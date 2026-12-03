// FUN_006bf180

void FUN_006bf180(long *param_1,long *param_2,undefined1 *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  long *local_180;
  ulong local_178;
  ulong local_170;
  long *local_168;
  ulong local_160;
  long *local_158;
  ulong local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  long local_128;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  long local_108;
  ulong local_100;
  ulong local_f8;
  ulong local_f0;
  long *local_e8;
  long local_e0;
  undefined1 *local_d8;
  ulong local_d0;
  long local_c8;
  long local_c0;
  long *local_b8;
  ulong local_b0;
  long *local_a8;
  ulong local_a0;
  long local_98;
  long *local_90;
  ulong local_88;
  long *local_80;
  ulong local_78;
  ulong local_70;
  long *local_68;
  ulong local_60;
  ulong local_58;
  long *local_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  
  plVar16 = (long *)*param_2;
  uVar10 = param_2[2];
  uVar5 = *(ushort *)((long)plVar16 + 0x21a);
  local_e0 = plVar16[uVar10 + 1];
  local_e8 = param_1;
  local_d8 = param_3;
  (*(code *)PTR_memmove_00713b20)
            (plVar16 + uVar10 + 1,plVar16 + uVar10 + 2,(~uVar10 + (ulong)uVar5) * 8);
  local_c8 = plVar16[uVar10 * 5 + 0xc];
  local_c0 = plVar16[uVar10 * 5 + 0xd];
  local_108 = plVar16[uVar10 * 5 + 0x10];
  plVar17 = plVar16 + uVar10 * 5 + 0xe;
  local_118 = (undefined4)*plVar17;
  uStack_114 = *(undefined4 *)((long)plVar17 + 4);
  uStack_110 = (undefined4)plVar17[1];
  uStack_10c = *(undefined4 *)((long)plVar17 + 0xc);
  local_38 = uVar10;
  (*(code *)PTR_memmove_00713b20)
            (plVar16 + uVar10 * 5 + 0xc,plVar16 + uVar10 * 5 + 0x11,(~uVar10 + (ulong)uVar5) * 0x28)
  ;
  uVar4 = uVar5 - 1;
  *(ushort *)((long)plVar16 + 0x21a) = uVar4;
  uVar10 = param_2[1];
  if (4 < uVar4) goto LAB_006bf3d2;
  plVar17 = (long *)*plVar16;
  if (plVar17 == (long *)0x0) {
LAB_006bf399:
    local_68 = plVar16;
    local_60 = uVar10;
    local_58 = local_38;
  }
  else {
    uVar9 = uVar10 + 1;
    uVar15 = (ulong)*(ushort *)(plVar16 + 0x43);
    if (uVar15 == 0) {
      if (*(short *)((long)plVar17 + 0x21a) == 0) {
LAB_006bf927:
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018d2d7,0x7b,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711198);
      }
      local_80 = (long *)plVar17[0x45];
      local_98 = 0;
      local_90 = plVar16;
      if (0xb < (uint)uVar5 + (uint)*(ushort *)((long)local_80 + 0x21a)) {
        local_a8 = plVar17;
        local_a0 = uVar9;
        local_88 = uVar10;
        local_78 = uVar10;
        FUN_006c00e0(&local_a8,1);
        goto LAB_006bf399;
      }
      local_a8 = plVar17;
      local_a0 = uVar9;
      local_88 = uVar10;
      local_78 = uVar10;
      FUN_006bfcc0(&local_68,&local_a8,0,local_38);
    }
    else {
      local_90 = (long *)plVar17[uVar15 + 0x43];
      local_98 = uVar15 - 1;
      local_80 = plVar16;
      if (0xb < (uint)uVar4 + (uint)*(ushort *)((long)local_90 + 0x21a) + 1) {
        local_a8 = plVar17;
        local_a0 = uVar9;
        local_88 = uVar10;
        local_78 = uVar10;
        FUN_006bf970(&local_a8,1);
        local_38 = local_38 + 1;
        goto LAB_006bf399;
      }
                    /* try { // try from 006bf2c0 to 006bf38c has its CatchHandler @ 006bf941 */
      local_a8 = plVar17;
      local_a0 = uVar9;
      local_88 = uVar10;
      local_78 = uVar10;
      FUN_006bfcc0(&local_68,&local_a8,1,local_38);
    }
  }
  local_b0 = local_60;
  local_38 = local_58;
  plVar17 = (long *)*local_68;
  plVar16 = local_68;
  if ((plVar17 != (long *)0x0) && (uVar5 = *(ushort *)((long)plVar17 + 0x21a), uVar5 < 5)) {
    uVar10 = local_60 + 1;
    local_b8 = local_68;
    do {
      plVar16 = local_b8;
      uVar9 = (ulong)uVar5;
      plVar1 = (long *)*plVar17;
      if (plVar1 == (long *)0x0) {
        if (uVar9 == 0) {
          *local_d8 = 1;
        }
        break;
      }
      local_100 = uVar10 + 1;
      uVar15 = (ulong)*(ushort *)(plVar17 + 0x43);
      if (uVar15 == 0) {
        uVar5 = *(ushort *)((long)plVar1 + 0x21a);
        if (uVar5 == 0) goto LAB_006bf927;
        local_80 = (long *)plVar1[0x45];
        local_98 = 0;
        uVar7 = (ulong)*(ushort *)((long)local_80 + 0x21a);
        uVar13 = uVar9 + uVar7 + 1;
        local_a8 = plVar1;
        local_a0 = local_100;
        local_90 = plVar17;
        local_88 = uVar10;
        local_78 = uVar10;
        if (0xb < uVar13) {
          FUN_006c00e0(&local_a8,5 - uVar9);
          break;
        }
        uVar15 = 0;
        plVar16 = plVar17;
        local_50 = local_80;
        local_48 = uVar9;
      }
      else {
        local_168 = (long *)plVar1[uVar15 + 0x43];
        uVar15 = uVar15 - 1;
        uVar4 = *(ushort *)((long)local_168 + 0x21a);
        local_180 = plVar1;
        local_178 = local_100;
        local_170 = uVar15;
        local_160 = uVar10;
        local_158 = plVar17;
        local_150 = uVar10;
        if (0xb < (uint)uVar5 + (uint)uVar4 + 1) {
                    /* try { // try from 006bf8dc to 006bf93e has its CatchHandler @ 006bf941 */
          FUN_006bf970(&local_180,5 - uVar9);
          plVar16 = local_b8;
          break;
        }
        uVar5 = *(ushort *)((long)plVar1 + 0x21a);
        uVar13 = uVar4 + uVar9 + 1;
        plVar16 = local_168;
        uVar7 = uVar9;
        local_50 = plVar17;
        local_48 = (ulong)uVar4;
      }
      local_40 = local_48 + 1;
      local_f8 = (ulong)uVar5;
      *(short *)((long)plVar16 + 0x21a) = (short)uVar13;
      local_70 = plVar1[uVar15 + 1];
      lVar11 = ~uVar15 + local_f8;
      lVar12 = lVar11 * 8;
      local_d0 = uVar13;
      (*(code *)PTR_memmove_00713b20)(plVar1 + uVar15 + 1,plVar1 + uVar15 + 2,lVar12);
      plVar16[local_48 + 1] = local_70;
      puVar3 = PTR_memcpy_00713ae8;
      local_70 = (ulong)(uint)((int)uVar7 * 8);
      local_f0 = uVar7;
      (*(code *)PTR_memcpy_00713ae8)(plVar16 + local_40 + 1,local_50 + 1);
      local_128 = plVar1[uVar15 * 5 + 0x10];
      plVar17 = plVar1 + uVar15 * 5 + 0xc;
      local_148 = (undefined4)*plVar17;
      uStack_144 = *(undefined4 *)((long)plVar17 + 4);
      uStack_140 = (undefined4)plVar17[1];
      uStack_13c = *(undefined4 *)((long)plVar17 + 0xc);
      plVar17 = plVar1 + uVar15 * 5 + 0xe;
      local_138 = (undefined4)*plVar17;
      uStack_134 = *(undefined4 *)((long)plVar17 + 4);
      uStack_130 = (undefined4)plVar17[1];
      uStack_12c = *(undefined4 *)((long)plVar17 + 0xc);
      (*(code *)PTR_memmove_00713b20)
                (plVar1 + uVar15 * 5 + 0xc,plVar1 + uVar15 * 5 + 0x11,lVar11 * 0x28);
      plVar17 = plVar16 + local_48 * 5 + 0xc;
      *(undefined4 *)plVar17 = local_148;
      *(undefined4 *)((long)plVar17 + 4) = uStack_144;
      *(undefined4 *)(plVar17 + 1) = uStack_140;
      *(undefined4 *)((long)plVar17 + 0xc) = uStack_13c;
      plVar17 = plVar16 + local_48 * 5 + 0xe;
      *(undefined4 *)plVar17 = local_138;
      *(undefined4 *)((long)plVar17 + 4) = uStack_134;
      *(undefined4 *)(plVar17 + 1) = uStack_130;
      *(undefined4 *)((long)plVar17 + 0xc) = uStack_12c;
      plVar16[local_48 * 5 + 0x10] = local_128;
      (*(code *)puVar3)(plVar16 + local_40 * 5 + 0xc,local_50 + 0xc,local_70 * 5);
      uVar9 = uVar15 + 1;
      (*(code *)PTR_memmove_00713b20)(plVar1 + uVar15 + 0x45,plVar1 + uVar15 + 0x46,lVar12);
      lVar11 = local_40;
      plVar17 = local_50;
      uVar10 = local_100;
      if (uVar9 < local_f8) {
        uVar8 = (int)local_f8 - (int)uVar9 & 3;
        uVar13 = (ulong)uVar8;
        uVar7 = uVar9;
        if (uVar8 != 0) {
          do {
            uVar7 = uVar9 + 1;
            puVar2 = (undefined8 *)plVar1[uVar9 + 0x44];
            *puVar2 = plVar1;
            *(short *)(puVar2 + 0x43) = (short)uVar9;
            uVar13 = uVar13 - 1;
            uVar9 = uVar7;
          } while (uVar13 != 0);
        }
        if (2 < ((int)local_f8 - (int)uVar15) - 2U) {
          do {
            puVar2 = (undefined8 *)plVar1[uVar7 + 0x44];
            *puVar2 = plVar1;
            sVar6 = (short)uVar7;
            *(short *)(puVar2 + 0x43) = sVar6;
            puVar2 = (undefined8 *)plVar1[uVar7 + 0x45];
            *puVar2 = plVar1;
            *(short *)(puVar2 + 0x43) = sVar6 + 1;
            puVar2 = (undefined8 *)plVar1[uVar7 + 0x46];
            *puVar2 = plVar1;
            *(short *)(puVar2 + 0x43) = sVar6 + 2;
            puVar2 = (undefined8 *)plVar1[uVar7 + 0x47];
            *puVar2 = plVar1;
            *(short *)(puVar2 + 0x43) = sVar6 + 3;
            uVar7 = uVar7 + 4;
          } while (uVar7 != local_f8);
        }
      }
      *(short *)((long)plVar1 + 0x21a) = *(short *)((long)plVar1 + 0x21a) + -1;
      if (1 < local_100) {
        if (local_f0 + 1 != local_d0 - local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
        }
        (*(code *)PTR_memcpy_00713ae8)
                  (plVar16 + local_40 + 0x44,local_50 + 0x44,(int)(local_f0 + 1) << 3);
        iVar14 = (int)lVar11;
        uVar8 = ((int)local_d0 - iVar14) + 1U & 3;
        uVar9 = (ulong)uVar8;
        if (uVar8 != 0) {
          lVar12 = lVar11;
          do {
            lVar11 = lVar12 + 1;
            puVar2 = (undefined8 *)plVar16[lVar12 + 0x44];
            *puVar2 = plVar16;
            *(short *)(puVar2 + 0x43) = (short)lVar12;
            uVar9 = uVar9 - 1;
            lVar12 = lVar11;
          } while (uVar9 != 0);
        }
        if (2 < (uint)((int)local_d0 - iVar14)) {
          do {
            puVar2 = (undefined8 *)plVar16[lVar11 + 0x44];
            *puVar2 = plVar16;
            sVar6 = (short)lVar11;
            *(short *)(puVar2 + 0x43) = sVar6;
            puVar2 = (undefined8 *)plVar16[lVar11 + 0x45];
            *puVar2 = plVar16;
            *(short *)(puVar2 + 0x43) = sVar6 + 1;
            puVar2 = (undefined8 *)plVar16[lVar11 + 0x46];
            *puVar2 = plVar16;
            *(short *)(puVar2 + 0x43) = sVar6 + 2;
            puVar2 = (undefined8 *)plVar16[lVar11 + 0x47];
            *puVar2 = plVar16;
            uVar9 = lVar11 + 3;
            *(short *)(puVar2 + 0x43) = (short)uVar9;
            lVar11 = lVar11 + 4;
          } while (uVar9 != local_d0);
        }
      }
      (*(code *)PTR_free_00713af8)(plVar17);
      uVar5 = *(ushort *)((long)plVar1 + 0x21a);
      plVar16 = local_b8;
      plVar17 = plVar1;
    } while (uVar5 < 5);
  }
  uVar10 = local_b0;
LAB_006bf3d2:
  *local_e8 = local_e0;
  local_e8[1] = local_c8;
  local_e8[2] = local_c0;
  local_e8[3] = CONCAT44(uStack_114,local_118);
  local_e8[4] = CONCAT44(uStack_10c,uStack_110);
  local_e8[5] = local_108;
  local_e8[6] = (long)plVar16;
  local_e8[7] = uVar10;
  local_e8[8] = local_38;
  return;
}

