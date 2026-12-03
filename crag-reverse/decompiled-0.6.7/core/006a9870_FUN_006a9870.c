// FUN_006a9870

int * FUN_006a9870(int *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  long lVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 unaff_R15;
  undefined4 *puVar16;
  bool bVar17;
  ulong local_158;
  long local_150;
  long lStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  ulong local_130;
  ulong local_128;
  undefined8 local_120;
  undefined8 local_118;
  int *local_110;
  int *local_108;
  int *local_100;
  undefined4 *puStack_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  int *local_e0;
  ulong uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 local_a8;
  byte local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint local_7c;
  int local_78 [2];
  int *local_70;
  ulong local_68;
  int *local_60;
  uint local_54;
  ulong local_50;
  ulong local_48;
  int *local_40;
  byte local_31;
  
  local_128 = *(ulong *)(*(long *)*param_2 + 0x40);
  uVar7 = ((ulong *)param_2[2])[1];
  uVar9 = *(ulong *)(uVar7 + 0x30);
  lVar10 = *(long *)(uVar7 + 0x38);
  uVar15 = (ulong)(*(byte *)(uVar7 + 0x49) == 8);
  uVar12 = (lVar10 - uVar9) + uVar15 * 8 + 4;
  uVar11 = local_128 - uVar12;
  lVar13 = uVar9 - uVar11;
  puVar16 = (undefined4 *)CONCAT71((int7)((ulong)unaff_R15 >> 8),uVar11 <= uVar9 && lVar13 != 0);
  if (local_128 < uVar12 || (uVar11 > uVar9 || lVar13 == 0)) {
    bVar5 = 0x3b;
    uVar15 = uVar7;
  }
  else {
    local_31 = *(byte *)param_2[1];
    local_48 = *(ulong *)param_2[2];
    local_120 = *(undefined8 *)param_2[3];
    lVar3 = *(long *)(uVar7 + 0x170);
    lVar14 = uVar15 * 8 + 4;
    uStack_138 = lVar3 + 0x10;
    local_150 = uVar11 + *(long *)(uVar7 + 0x28);
    local_130 = 0;
    uVar9 = uVar9 + *(long *)(uVar7 + 0x28);
    lStack_148 = ~local_128 + lVar14 + lVar10;
    lVar10 = (local_128 - lVar14) - lVar10;
    uVar15 = 0;
    iVar6 = 0;
    do {
      bVar5 = *(byte *)(uVar9 + lVar10);
      local_140 = uVar7;
      if ((iVar6 == 0x3f) && (1 < bVar5)) {
        bVar5 = 6;
        goto LAB_006a99b0;
      }
      uVar15 = uVar15 | (ulong)(bVar5 & 0x7f) << ((byte)iVar6 & 0x3f);
      if (-1 < (char)bVar5) {
        local_150 = uVar9 + lVar10 + 1;
        if (uVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rust_deps_addr2line_0_25_1_src__00711060);
        }
        if (uVar15 - 1 < *(ulong *)(lVar3 + 0x20)) {
          piVar8 = (int *)((uVar15 - 1) * 0x70 + *(long *)(lVar3 + 0x18));
          cVar2 = *(char *)((long)piVar8 + 0x6a);
          goto code_r0x006a9a55;
        }
        lVar10 = *(long *)(lVar3 + 0x28);
        bVar5 = 0x12;
        if (lVar10 == 0) goto LAB_006a9ea6;
        lVar13 = *(long *)(lVar3 + 0x30);
        goto LAB_006a9c6e;
      }
      iVar6 = iVar6 + 7;
      lStack_148 = lStack_148 + -1;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0);
    bVar5 = 0x13;
LAB_006a99b0:
    uVar15 = uVar9;
    lStack_148 = lVar13;
  }
LAB_006a99b8:
  uVar7 = 0;
  piVar8 = (int *)0x0;
  local_68 = uVar15;
  local_70 = (int *)0x0;
LAB_006a99bb:
  local_100 = (int *)((ulong)bVar5 | (uint)local_70 & 0xff00 | uVar7);
  if (*param_1 == 1) {
    local_110 = param_1 + 2;
    local_e8 = (undefined4 *)local_128;
    local_e0 = local_40;
    uStack_d8 = local_50;
    local_108 = piVar8;
    puStack_f8 = (undefined4 *)local_68;
    local_f0 = puVar16;
    FUN_006ad410(&local_110);
                    /* WARNING: Subroutine does not return */
    FUN_00658950("reentrant init",0x1d,&PTR_s__rustc_48a229ceaefd4985c50990b14_007105e8);
  }
  param_1[0] = 1;
  param_1[1] = 0;
  *(int **)(param_1 + 2) = piVar8;
  *(int **)(param_1 + 4) = local_100;
  *(ulong *)(param_1 + 6) = local_68;
  *(undefined4 **)(param_1 + 8) = puVar16;
  *(ulong *)(param_1 + 10) = local_128;
  *(int **)(param_1 + 0xc) = local_40;
  *(ulong *)(param_1 + 0xe) = local_50;
  return param_1 + 2;
LAB_006a9c6e:
  uVar9 = (ulong)*(ushort *)(lVar10 + 0x532);
  lVar14 = (ulong)*(ushort *)(lVar10 + 0x532) << 3;
  uVar11 = 0xffffffffffffffff;
  do {
    if (lVar14 == 0) goto LAB_006a9cc3;
    uVar12 = *(ulong *)(lVar10 + 0x4e0 + uVar11 * 8);
    uVar11 = uVar11 + 1;
    lVar14 = lVar14 + -8;
  } while ((char)((uVar12 < uVar15) - (uVar15 < uVar12)) == '\x01');
  uVar9 = uVar11;
  if (uVar12 < uVar15 == uVar15 < uVar12) {
    piVar8 = (int *)(lVar10 + uVar11 * 0x70);
    cVar2 = *(char *)((long)piVar8 + 0x6a);
code_r0x006a9a55:
    local_130 = (ulong)(cVar2 == '\x01');
    if (*piVar8 == 1) {
      local_60 = *(int **)(piVar8 + 4);
      uVar9 = *(ulong *)(piVar8 + 6);
      if (uVar9 != 0) goto LAB_006a9a80;
LAB_006a9cf6:
      local_40 = (int *)0x0;
    }
    else {
      uVar9 = *(ulong *)(piVar8 + 2);
      if (5 < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar9,5,&PTR_s__rust_deps_gimli_0_32_3_src_read_0070ed38);
      }
      local_60 = piVar8 + 4;
      if (uVar9 == 0) goto LAB_006a9cf6;
LAB_006a9a80:
      local_118 = *(undefined8 *)(uVar7 + 0x1a0);
      local_54 = (uint)*(byte *)(uVar7 + 0x49);
      local_7c = (uint)local_31;
      lVar10 = 0;
      local_40 = (int *)0x0;
      do {
        puVar1 = (undefined4 *)((long)local_60 + lVar10);
        local_98 = *puVar1;
        uStack_94 = puVar1[1];
        uStack_90 = puVar1[2];
        uStack_8c = puVar1[3];
        FUN_006aa050(&local_110,&local_150,*(undefined4 *)(local_140 + 0x48),&local_98);
        if ((int)local_110 == -1) {
          local_68 = (ulong)local_100;
          local_70 = local_108;
LAB_006a9e21:
          uVar7 = (ulong)local_70 & 0xffffffffffff0000;
          piVar8 = (int *)0x0;
          bVar5 = (byte)local_70;
          local_50 = local_68;
          goto LAB_006a99bb;
        }
        if ((ushort)puStack_f8 < 0x47) {
          if ((ushort)puStack_f8 == 3) {
            if (local_40 == (int *)0x0) {
              puVar16 = &local_98;
              FUN_006ac710(puVar16,&local_110);
              FUN_006a75f0(local_78,local_48,local_54,local_118,puVar16);
              if ((char)local_78[0] == '\0') {
                local_40 = local_70;
                local_158 = local_68;
              }
              else {
                local_40 = (int *)0x0;
              }
              local_50 = local_158;
            }
          }
          else if ((ushort)puStack_f8 == 0x31) goto LAB_006a9abe;
        }
        else if ((ushort)puStack_f8 == 0x47) {
LAB_006a9abe:
          if (local_40 == (int *)0x0) {
            FUN_006ac710(&local_98,&local_110);
            FUN_006acf70(local_78,CONCAT44(uStack_94,local_98),CONCAT44(uStack_8c,uStack_90),
                         local_7c,local_48,uVar7,local_120,0x10);
            local_40 = local_70;
            local_50 = local_68;
            if (local_78[0] == 1) goto LAB_006a9e21;
          }
        }
        else if (((ushort)puStack_f8 == 0x2007) || ((ushort)puStack_f8 == 0x6e)) {
          puVar16 = &local_98;
          FUN_006ac710(puVar16,&local_110);
          FUN_006a75f0(local_78,local_48,local_54,local_118,puVar16);
          if ((char)local_78[0] == '\0') {
            local_50 = local_68;
            local_40 = local_70;
          }
        }
        lVar10 = lVar10 + 0x10;
      } while (uVar9 * 0x10 != lVar10);
    }
    local_c0 = local_130;
    local_d0 = (undefined4)local_140;
    uStack_cc = local_140._4_4_;
    uStack_c8 = (undefined4)uStack_138;
    uStack_c4 = uStack_138._4_4_;
    local_e0 = (int *)local_150;
    uStack_d8 = lStack_148;
    local_110 = (int *)0x0;
    local_108 = (int *)0x8;
    local_100 = (int *)0x0;
    puStack_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x8;
    local_e8 = (undefined4 *)0x0;
    local_a0 = local_31;
    local_b8 = local_48;
    local_a8 = local_120;
                    /* try { // try from 006a9d88 to 006a9d9e has its CatchHandler @ 006aa00f */
    local_b0 = uVar7;
    FUN_006ab420(&local_98,&local_110,0,0);
    bVar5 = (byte)local_98;
    if ((byte)local_98 == 0xff) {
      if ((undefined4 *)0x1 < local_e8) {
        if (local_e8 < (undefined4 *)0x15) {
          FUN_006ad350();
        }
        else {
                    /* try { // try from 006a9fed to 006a9ff1 has its CatchHandler @ 006aa00f */
          FUN_006ad240(local_f0);
        }
      }
      piVar4 = local_100;
      if (local_100 < local_110) {
        if (local_100 == (int *)0x0) {
          (*(code *)PTR_free_00713af8)(local_108);
          piVar8 = (int *)8;
        }
        else {
          lVar10 = (long)local_100 * 0x30;
          piVar8 = (int *)FUN_0064f870(local_108,(long)local_110 * 0x30,8,lVar10);
          if (piVar8 == (int *)0x0) {
                    /* try { // try from 006a9e95 to 006a9ea1 has its CatchHandler @ 006aa00a */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,lVar10);
          }
        }
      }
      else {
        piVar8 = local_108;
      }
      puVar16 = local_e8;
      local_68 = (ulong)local_f0;
      if (local_e8 < puStack_f8) {
        if (local_e8 == (undefined4 *)0x0) {
          (*(code *)PTR_free_00713af8)(local_f0);
          local_68 = 8;
        }
        else {
          local_60 = (int *)((long)local_e8 << 5);
          local_48 = (ulong)local_f0;
          local_68 = FUN_0064f870(local_f0,(long)puStack_f8 << 5,8);
          if (local_68 == 0) {
                    /* try { // try from 006a9f09 to 006a9f1a has its CatchHandler @ 006a9ff7 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,local_60);
          }
        }
      }
      uVar7 = (ulong)piVar4 & 0x3ffffffffff0000;
      bVar5 = (byte)piVar4;
      local_70 = piVar4;
    }
    else {
      piVar4 = (int *)CONCAT44(uStack_94,local_98);
      uVar9 = CONCAT44(uStack_8c,uStack_90);
      if (local_110 != (int *)0x0) {
        (*(code *)PTR_free_00713af8)(local_108);
      }
      if (puStack_f8 != (undefined4 *)0x0) {
        (*(code *)PTR_free_00713af8)(local_f0);
      }
      uVar7 = (ulong)piVar4 & 0xffffffffffff0000;
      piVar8 = (int *)0x0;
      local_68 = uVar9;
      local_70 = piVar4;
    }
    goto LAB_006a99bb;
  }
LAB_006a9cc3:
  bVar17 = lVar13 == 0;
  lVar13 = lVar13 + -1;
  if (bVar17) goto LAB_006a9ea6;
  lVar10 = *(long *)(lVar10 + 0x538 + uVar9 * 8);
  goto LAB_006a9c6e;
LAB_006a9ea6:
  goto LAB_006a99b8;
}

