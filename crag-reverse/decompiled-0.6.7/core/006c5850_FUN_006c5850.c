// FUN_006c5850

void FUN_006c5850(undefined8 *param_1,long *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long *local_178;
  ulong local_170;
  ulong local_168;
  long *local_160;
  ulong local_158;
  long *local_150;
  ulong local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  ulong local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  long local_118;
  ulong local_110;
  ulong local_108;
  long local_100;
  long local_f8;
  ulong local_f0;
  undefined8 *local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  long local_c8;
  ulong local_c0;
  ulong local_b8;
  long *local_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  long *local_98;
  ulong local_90;
  long local_88;
  long *local_80;
  ulong local_78;
  long *local_70;
  ulong local_68;
  long local_60;
  long *local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  
  plVar2 = (long *)*param_2;
  uVar8 = param_2[2];
  uVar5 = *(ushort *)((long)plVar2 + 0x21a);
  plVar13 = plVar2 + uVar8 * 3 + 1;
  local_a8 = (long *)*plVar13;
  uStack_a0 = (undefined4)plVar13[1];
  uStack_9c = *(undefined4 *)((long)plVar13 + 0xc);
  local_40 = plVar2[uVar8 * 3 + 3];
  lVar9 = (~uVar8 + (ulong)uVar5) * 0x18;
  local_e8 = param_1;
  local_e0 = param_3;
  local_38 = uVar8;
  (*(code *)PTR_memmove_00713b20)(plVar2 + uVar8 * 3 + 1,plVar2 + uVar8 * 3 + 4,lVar9);
  local_118 = plVar2[uVar8 * 3 + 0x24];
  plVar13 = plVar2 + uVar8 * 3 + 0x22;
  local_128 = (undefined4)*plVar13;
  uStack_124 = *(undefined4 *)((long)plVar13 + 4);
  uStack_120 = (undefined4)plVar13[1];
  uStack_11c = *(undefined4 *)((long)plVar13 + 0xc);
  (*(code *)PTR_memmove_00713b20)(plVar2 + uVar8 * 3 + 0x22,plVar2 + uVar8 * 3 + 0x25,lVar9);
  uVar4 = uVar5 - 1;
  *(ushort *)((long)plVar2 + 0x21a) = uVar4;
  uVar8 = param_2[1];
  local_140 = (undefined4)local_a8;
  uStack_13c = local_a8._4_4_;
  uStack_138 = uStack_a0;
  uStack_134 = uStack_9c;
  local_130 = local_40;
  if (4 < uVar4) {
    local_b0 = plVar2;
    goto LAB_006c5a9a;
  }
  plVar13 = (long *)*plVar2;
  if (plVar13 == (long *)0x0) {
LAB_006c5a68:
    local_58 = plVar2;
    local_50 = uVar8;
    local_48 = local_38;
  }
  else {
    uVar16 = uVar8 + 1;
    uVar7 = (ulong)*(ushort *)(plVar2 + 0x43);
    if (uVar7 == 0) {
      if (*(short *)((long)plVar13 + 0x21a) == 0) {
LAB_006c6020:
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018d2d7,0x7b,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711198);
      }
      local_70 = (long *)plVar13[0x45];
      local_88 = 0;
      local_80 = plVar2;
      if (0xb < (uint)uVar5 + (uint)*(ushort *)((long)local_70 + 0x21a)) {
        local_98 = plVar13;
        local_90 = uVar16;
        local_78 = uVar8;
        local_68 = uVar8;
        FUN_006c8940(&local_98,1);
        goto LAB_006c5a68;
      }
      local_98 = plVar13;
      local_90 = uVar16;
      local_78 = uVar8;
      local_68 = uVar8;
      FUN_006c84e0(&local_58,&local_98,0,local_38);
    }
    else {
      local_80 = (long *)plVar13[uVar7 + 0x43];
      local_88 = uVar7 - 1;
      local_70 = plVar2;
      if (0xb < (uint)uVar4 + (uint)*(ushort *)((long)local_80 + 0x21a) + 1) {
        local_98 = plVar13;
        local_90 = uVar16;
        local_78 = uVar8;
        local_68 = uVar8;
        FUN_006c8130(&local_98,1);
        local_38 = local_38 + 1;
        goto LAB_006c5a68;
      }
                    /* try { // try from 006c599e to 006c5a5b has its CatchHandler @ 006c603a */
      local_98 = plVar13;
      local_90 = uVar16;
      local_78 = uVar8;
      local_68 = uVar8;
      FUN_006c84e0(&local_58,&local_98,1,local_38);
    }
  }
  local_38 = local_48;
  local_b0 = local_58;
  plVar13 = (long *)*local_58;
  uVar8 = local_50;
  if (plVar13 != (long *)0x0) {
    uVar5 = *(ushort *)((long)plVar13 + 0x21a);
    if (uVar5 < 5) {
      uVar16 = local_50 + 1;
      local_b8 = local_50;
      do {
        uVar7 = (ulong)uVar5;
        plVar2 = (long *)*plVar13;
        if (plVar2 == (long *)0x0) {
          if (uVar7 == 0) {
            *local_e0 = 1;
          }
          break;
        }
        local_110 = uVar16 + 1;
        uVar14 = (ulong)*(ushort *)(plVar13 + 0x43);
        if (uVar14 == 0) {
          uVar5 = *(ushort *)((long)plVar2 + 0x21a);
          if (uVar5 == 0) goto LAB_006c6020;
          local_70 = (long *)plVar2[0x45];
          local_88 = 0;
          uVar12 = uVar7 + *(ushort *)((long)local_70 + 0x21a) + 1;
          local_98 = plVar2;
          local_90 = local_110;
          local_80 = plVar13;
          local_78 = uVar16;
          local_68 = uVar16;
          if (0xb < uVar12) {
            FUN_006c8940(&local_98,5 - uVar7);
            break;
          }
          uVar14 = 0;
          uVar8 = uVar7;
          plVar15 = plVar13;
          local_a8 = local_70;
          local_40 = (ulong)*(ushort *)((long)local_70 + 0x21a);
        }
        else {
          local_160 = (long *)plVar2[uVar14 + 0x43];
          uVar14 = uVar14 - 1;
          uVar4 = *(ushort *)((long)local_160 + 0x21a);
          local_178 = plVar2;
          local_170 = local_110;
          local_168 = uVar14;
          local_158 = uVar16;
          local_150 = plVar13;
          local_148 = uVar16;
          if (0xb < (uint)uVar5 + (uint)uVar4 + 1) {
                    /* try { // try from 006c5fdc to 006c6037 has its CatchHandler @ 006c603a */
            FUN_006c8130(&local_178,5 - uVar7);
            break;
          }
          uVar5 = *(ushort *)((long)plVar2 + 0x21a);
          uVar12 = uVar4 + uVar7 + 1;
          uVar8 = (ulong)uVar4;
          plVar15 = local_160;
          local_a8 = plVar13;
          local_40 = uVar7;
        }
        local_60 = uVar8 + 1;
        local_108 = (ulong)uVar5;
        *(short *)((long)plVar15 + 0x21a) = (short)uVar12;
        local_c8 = plVar2[uVar14 * 3 + 3];
        plVar13 = plVar2 + uVar14 * 3 + 1;
        local_d8 = (undefined4)*plVar13;
        uStack_d4 = *(undefined4 *)((long)plVar13 + 4);
        uStack_d0 = (undefined4)plVar13[1];
        uStack_cc = *(undefined4 *)((long)plVar13 + 0xc);
        lVar17 = ~uVar14 + local_108;
        local_c0 = uVar12;
        (*(code *)PTR_memmove_00713b20)
                  (plVar2 + uVar14 * 3 + 1,plVar2 + uVar14 * 3 + 4,lVar17 * 0x18);
        lVar9 = (ulong)(uint)((int)uVar8 * 8) * 3;
        puVar1 = (undefined4 *)((long)plVar15 + lVar9 + 8);
        *puVar1 = local_d8;
        puVar1[1] = uStack_d4;
        puVar1[2] = uStack_d0;
        puVar1[3] = uStack_cc;
        *(long *)((long)plVar15 + lVar9 + 0x18) = local_c8;
        local_100 = (ulong)(uint)((int)local_60 * 8) * 3;
        local_f8 = (ulong)(uint)((int)local_40 * 8) * 3;
        local_f0 = uVar8;
        (*(code *)PTR_memcpy_00713ae8)((long)plVar15 + local_100 + 8,local_a8 + 1);
        local_c8 = plVar2[uVar14 * 3 + 0x24];
        plVar13 = plVar2 + uVar14 * 3 + 0x22;
        local_d8 = (undefined4)*plVar13;
        uStack_d4 = *(undefined4 *)((long)plVar13 + 4);
        uStack_d0 = (undefined4)plVar13[1];
        uStack_cc = *(undefined4 *)((long)plVar13 + 0xc);
        (*(code *)PTR_memmove_00713b20)
                  (plVar2 + uVar14 * 3 + 0x22,plVar2 + uVar14 * 3 + 0x25,lVar17 * 0x18);
        puVar1 = (undefined4 *)((long)plVar15 + lVar9 + 0x110);
        *puVar1 = local_d8;
        puVar1[1] = uStack_d4;
        puVar1[2] = uStack_d0;
        puVar1[3] = uStack_cc;
        *(long *)((long)plVar15 + lVar9 + 0x120) = local_c8;
        (*(code *)PTR_memcpy_00713ae8)((long)plVar15 + local_100 + 0x110,local_a8 + 0x22,local_f8);
        uVar8 = uVar14 + 1;
        (*(code *)PTR_memmove_00713b20)(plVar2 + uVar14 + 0x45,plVar2 + uVar14 + 0x46,lVar17 * 8);
        lVar9 = local_60;
        plVar13 = local_a8;
        uVar16 = local_110;
        if (uVar8 < local_108) {
          uVar10 = (int)local_108 - (int)uVar8 & 3;
          uVar12 = (ulong)uVar10;
          uVar7 = uVar8;
          if (uVar10 != 0) {
            do {
              uVar8 = uVar7 + 1;
              puVar3 = (undefined8 *)plVar2[uVar7 + 0x44];
              *puVar3 = plVar2;
              *(short *)(puVar3 + 0x43) = (short)uVar7;
              uVar12 = uVar12 - 1;
              uVar7 = uVar8;
            } while (uVar12 != 0);
          }
          if (2 < ((int)local_108 - (int)uVar14) - 2U) {
            do {
              puVar3 = (undefined8 *)plVar2[uVar8 + 0x44];
              *puVar3 = plVar2;
              sVar6 = (short)uVar8;
              *(short *)(puVar3 + 0x43) = sVar6;
              puVar3 = (undefined8 *)plVar2[uVar8 + 0x45];
              *puVar3 = plVar2;
              *(short *)(puVar3 + 0x43) = sVar6 + 1;
              puVar3 = (undefined8 *)plVar2[uVar8 + 0x46];
              *puVar3 = plVar2;
              *(short *)(puVar3 + 0x43) = sVar6 + 2;
              puVar3 = (undefined8 *)plVar2[uVar8 + 0x47];
              *puVar3 = plVar2;
              *(short *)(puVar3 + 0x43) = sVar6 + 3;
              uVar8 = uVar8 + 4;
            } while (uVar8 != local_108);
          }
        }
        *(short *)((long)plVar2 + 0x21a) = *(short *)((long)plVar2 + 0x21a) + -1;
        if (1 < local_110) {
          if (local_40 + 1 != local_c0 - local_f0) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
          }
          (*(code *)PTR_memcpy_00713ae8)
                    (plVar15 + local_60 + 0x44,local_a8 + 0x44,(int)(local_40 + 1) << 3);
          iVar11 = (int)lVar9;
          uVar10 = ((int)local_c0 - iVar11) + 1U & 3;
          uVar8 = (ulong)uVar10;
          if (uVar10 != 0) {
            lVar17 = lVar9;
            do {
              lVar9 = lVar17 + 1;
              puVar3 = (undefined8 *)plVar15[lVar17 + 0x44];
              *puVar3 = plVar15;
              *(short *)(puVar3 + 0x43) = (short)lVar17;
              uVar8 = uVar8 - 1;
              lVar17 = lVar9;
            } while (uVar8 != 0);
          }
          if (2 < (uint)((int)local_c0 - iVar11)) {
            do {
              puVar3 = (undefined8 *)plVar15[lVar9 + 0x44];
              *puVar3 = plVar15;
              sVar6 = (short)lVar9;
              *(short *)(puVar3 + 0x43) = sVar6;
              puVar3 = (undefined8 *)plVar15[lVar9 + 0x45];
              *puVar3 = plVar15;
              *(short *)(puVar3 + 0x43) = sVar6 + 1;
              puVar3 = (undefined8 *)plVar15[lVar9 + 0x46];
              *puVar3 = plVar15;
              *(short *)(puVar3 + 0x43) = sVar6 + 2;
              puVar3 = (undefined8 *)plVar15[lVar9 + 0x47];
              *puVar3 = plVar15;
              uVar8 = lVar9 + 3;
              *(short *)(puVar3 + 0x43) = (short)uVar8;
              lVar9 = lVar9 + 4;
            } while (uVar8 != local_c0);
          }
        }
        uVar8 = local_b8;
        (*(code *)PTR_free_00713af8)(plVar13);
        uVar5 = *(ushort *)((long)plVar2 + 0x21a);
        plVar13 = plVar2;
      } while (uVar5 < 5);
    }
  }
LAB_006c5a9a:
  local_e8[4] = CONCAT44(uStack_11c,uStack_120);
  local_e8[5] = local_118;
  local_e8[2] = local_130;
  local_e8[3] = CONCAT44(uStack_124,local_128);
  *local_e8 = CONCAT44(uStack_13c,local_140);
  local_e8[1] = CONCAT44(uStack_134,uStack_138);
  local_e8[6] = local_b0;
  local_e8[7] = uVar8;
  local_e8[8] = local_38;
  return;
}

