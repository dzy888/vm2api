// FUN_006b6360

void FUN_006b6360(long param_1,ulong param_2,ulong *param_3,ulong param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong uVar20;
  bool bVar21;
  ulong auStack_310 [66];
  byte abStack_fb [67];
  ulong local_b8;
  long local_b0;
  ulong local_a8;
  undefined4 *local_a0;
  ulong *local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined4 local_6c;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  long local_48;
  ulong local_40;
  ulong *local_38;
  
  local_6c = param_5;
  local_48 = param_1;
  local_90 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  local_58 = param_2;
  if (param_2 < 0x1001) {
    uVar8 = param_2 - (param_2 >> 1);
    local_50 = 0x40;
    if (uVar8 < 0x40) {
      local_50 = uVar8;
    }
  }
  else {
    uVar8 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    bVar7 = ((byte)uVar8 & 1) + (char)(uVar8 >> 1);
    local_50 = (param_2 >> (bVar7 & 0x3f)) + (1L << (bVar7 & 0x3f)) >> 1;
  }
  local_78 = param_1 + 0x20;
  local_88 = param_1 + 0x10;
  local_80 = param_1 + -0x10;
  uVar8 = 1;
  uVar17 = 0;
  uVar16 = 0;
  local_38 = param_3;
  local_a8 = param_4;
  if (param_2 == 0) goto LAB_006b6458;
LAB_006b6470:
  lVar9 = uVar17 * 0x10;
  puVar18 = (ulong *)(local_48 + lVar9);
  if (param_2 < local_50) {
LAB_006b6485:
    if ((char)local_6c == '\0') {
      if (local_50 <= param_2) {
        param_2 = local_50;
      }
      param_2 = param_2 * 2;
      goto LAB_006b66a8;
    }
    if (0x1f < param_2) {
      param_2 = 0x20;
    }
    FUN_006b6a10();
    uVar3 = param_2 & 0xffffffff;
    param_3 = local_38;
  }
  else if (param_2 < 2) {
    uVar3 = param_2;
  }
  else {
    uVar5 = puVar18[2];
    if (uVar5 < *puVar18) {
      if (param_2 != 2) {
        local_40 = uVar16;
        puVar13 = (ulong *)(local_78 + lVar9);
        uVar4 = 2;
        uVar10 = uVar5;
        do {
          uVar19 = *puVar13;
          uVar3 = uVar4;
          if (uVar10 <= uVar19) break;
          uVar4 = uVar4 + 1;
          puVar13 = puVar13 + 2;
          uVar10 = uVar19;
          uVar3 = param_2;
        } while (param_2 != uVar4);
        goto joined_r0x006b65de;
      }
      puVar13 = puVar18 + 4;
      uVar3 = 2;
LAB_006b651e:
      uVar10 = 0;
LAB_006b6520:
      puVar12 = puVar18 + uVar10 * 2;
      uVar4 = *puVar12;
      uVar1 = *(undefined4 *)((long)puVar12 + 4);
      uVar19 = puVar12[1];
      uVar2 = *(undefined4 *)((long)puVar12 + 0xc);
      uVar5 = (puVar13 + ~uVar10 * 2)[1];
      puVar18[uVar10 * 2] = puVar13[~uVar10 * 2];
      (puVar18 + uVar10 * 2)[1] = uVar5;
      puVar13 = puVar13 + ~uVar10 * 2;
      *(int *)puVar13 = (int)uVar4;
      *(undefined4 *)((long)puVar13 + 4) = uVar1;
      *(int *)(puVar13 + 1) = (int)uVar19;
      *(undefined4 *)((long)puVar13 + 0xc) = uVar2;
    }
    else {
      uVar3 = 2;
      if (param_2 != 2) {
        local_40 = uVar16;
        puVar13 = (ulong *)(local_78 + lVar9);
        uVar4 = 2;
        uVar10 = uVar5;
        do {
          uVar19 = *puVar13;
          uVar3 = uVar4;
          if (uVar19 < uVar10) break;
          uVar4 = uVar4 + 1;
          puVar13 = puVar13 + 2;
          uVar10 = uVar19;
          uVar3 = param_2;
        } while (param_2 != uVar4);
joined_r0x006b65de:
        local_40 = uVar16;
        if (uVar3 < local_50) goto LAB_006b6485;
        if (uVar5 < *puVar18) {
          uVar5 = uVar3 >> 1;
          if (uVar5 != 0) {
            puVar13 = puVar18 + uVar3 * 2;
            if (uVar5 == 1) goto LAB_006b651e;
            puVar12 = (ulong *)(local_88 + lVar9);
            puVar15 = (ulong *)(uVar3 * 0x10 + lVar9 + local_80);
            uVar10 = 0;
            do {
              uVar4 = puVar12[-2];
              uVar19 = puVar12[-1];
              uVar20 = puVar15[1];
              puVar12[-2] = *puVar15;
              puVar12[-1] = uVar20;
              *puVar15 = uVar4;
              puVar15[1] = uVar19;
              uVar19 = *puVar12;
              uVar1 = *(undefined4 *)((long)puVar12 + 4);
              uVar20 = puVar12[1];
              uVar2 = *(undefined4 *)((long)puVar12 + 0xc);
              uVar4 = (puVar13 + (uVar10 ^ 0xffffffffffffffe) * 2)[1];
              *puVar12 = puVar13[(uVar10 ^ 0xffffffffffffffe) * 2];
              puVar12[1] = uVar4;
              puVar14 = puVar13 + (uVar10 ^ 0xffffffffffffffe) * 2;
              *(int *)puVar14 = (int)uVar19;
              *(undefined4 *)((long)puVar14 + 4) = uVar1;
              *(int *)(puVar14 + 1) = (int)uVar20;
              *(undefined4 *)((long)puVar14 + 0xc) = uVar2;
              uVar10 = uVar10 + 2;
              puVar12 = puVar12 + 4;
              puVar15 = puVar15 + -4;
            } while ((uVar5 & 0xfffffffffffffffe) != uVar10);
            param_3 = local_38;
            if ((uVar5 & 1) != 0) goto LAB_006b6520;
          }
        }
      }
    }
  }
  param_2 = uVar3 * 2 + 1;
LAB_006b66a8:
  uVar5 = ((param_2 >> 1) + uVar17 * 2) * local_90 ^ (uVar17 * 2 - (uVar8 >> 1)) * local_90;
  lVar9 = 0x3f;
  if (uVar5 != 0) {
    for (; uVar5 >> lVar9 == 0; lVar9 = lVar9 + -1) {
    }
  }
  uVar3 = (ulong)((uint)lVar9 ^ 0x3f);
  uVar5 = uVar8;
  do {
    uVar8 = param_2;
    if (1 < uVar16) {
      local_98 = (ulong *)(local_48 + uVar17 * 0x10);
      local_a0 = (undefined4 *)(uVar17 * 0x10 + local_80);
      local_68 = uVar8;
      local_60 = uVar3;
      local_b8 = uVar17;
      do {
        while( true ) {
          if (abStack_fb[uVar16] < (byte)uVar3) goto LAB_006b6996;
          uVar16 = uVar16 - 1;
          uVar4 = auStack_310[uVar16];
          uVar19 = uVar4 >> 1;
          uVar20 = uVar5 >> 1;
          uVar10 = uVar19 + uVar20;
          if ((param_4 < uVar10) || ((((uint)uVar4 | (uint)uVar5) & 1) != 0)) break;
          uVar5 = uVar10 * 2;
          if (uVar16 < 2) goto LAB_006b6990;
        }
        puVar18 = (ulong *)((uVar17 - uVar10) * 0x10 + local_48);
        local_40 = uVar16;
        if ((uVar4 & 1) == 0) {
          lVar9 = 0x3f;
          if ((uVar19 | 1) != 0) {
            for (; (uVar19 | 1) >> lVar9 == 0; lVar9 = lVar9 + -1) {
            }
          }
          FUN_006b6a10(puVar18,uVar19,param_3,param_4,((uint)lVar9 ^ 0x3f) * 2 ^ 0x7e,0);
          param_3 = local_38;
          uVar8 = local_68;
          uVar3 = local_60;
        }
        lVar9 = local_b0;
        if ((uVar5 & 1) == 0) {
          lVar9 = 0x3f;
          if ((uVar20 | 1) != 0) {
            for (; (uVar20 | 1) >> lVar9 == 0; lVar9 = lVar9 + -1) {
            }
          }
          FUN_006b6a10(puVar18 + uVar19 * 2,uVar20,param_3,param_4,((uint)lVar9 ^ 0x3f) * 2 ^ 0x7e,0
                      );
          lVar9 = local_b0;
          uVar8 = local_68;
          uVar3 = local_60;
          param_3 = local_38;
        }
        lVar11 = uVar19 + uVar20;
        if (uVar20 != 0) {
          local_b0 = uVar19 + uVar20;
          lVar11 = local_b0;
          if (uVar19 != 0) {
            uVar16 = uVar19;
            if (uVar20 < uVar19) {
              uVar16 = uVar20;
            }
            if (uVar16 <= param_4) {
              puVar12 = puVar18 + uVar19 * 2;
              puVar13 = puVar18;
              if (uVar20 < uVar19) {
                puVar13 = puVar12;
              }
              (*(code *)PTR_memcpy_00713ae8)(param_3,puVar13,uVar16 * 0x10);
              puVar15 = local_38 + uVar16 * 2;
              puVar13 = local_38;
              if (uVar20 < uVar19) {
                puVar6 = local_a0;
                do {
                  bVar21 = puVar15[-2] < puVar12[-2];
                  puVar14 = puVar15;
                  if (bVar21) {
                    puVar14 = puVar12;
                  }
                  uVar1 = *(undefined4 *)((long)puVar14 + -0xc);
                  uVar8 = puVar14[-1];
                  uVar2 = *(undefined4 *)((long)puVar14 + -4);
                  *puVar6 = (int)puVar14[-2];
                  puVar6[1] = uVar1;
                  puVar6[2] = (int)uVar8;
                  puVar6[3] = uVar2;
                  puVar12 = puVar12 + (ulong)!bVar21 * 2 + -2;
                  puVar15 = puVar15 + (ulong)bVar21 * 2 + -2;
                } while ((puVar12 != puVar18) && (puVar6 = puVar6 + -4, puVar15 != local_38));
                puVar18 = puVar12;
              }
              else {
                do {
                  bVar21 = *puVar12 < *puVar13;
                  puVar14 = puVar13;
                  if (bVar21) {
                    puVar14 = puVar12;
                  }
                  uVar1 = *(undefined4 *)((long)puVar14 + 4);
                  uVar8 = puVar14[1];
                  uVar2 = *(undefined4 *)((long)puVar14 + 0xc);
                  *(int *)puVar18 = (int)*puVar14;
                  *(undefined4 *)((long)puVar18 + 4) = uVar1;
                  *(int *)(puVar18 + 1) = (int)uVar8;
                  *(undefined4 *)((long)puVar18 + 0xc) = uVar2;
                  puVar13 = puVar13 + (ulong)!bVar21 * 2;
                  puVar18 = puVar18 + 2;
                } while ((puVar13 != puVar15) &&
                        (puVar12 = puVar12 + (ulong)bVar21 * 2, puVar12 != local_98));
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar18,puVar13,(long)puVar15 - (long)puVar13);
              param_3 = local_38;
              lVar11 = local_b0;
              uVar8 = local_68;
              uVar3 = local_60;
              param_4 = local_a8;
              lVar9 = local_b0;
            }
          }
        }
        local_b0 = lVar9;
        uVar5 = lVar11 * 2 + 1;
        uVar16 = local_40;
        uVar17 = local_b8;
      } while (1 < local_40);
LAB_006b6990:
      uVar16 = 1;
    }
LAB_006b6996:
    auStack_310[uVar16] = uVar5;
    abStack_fb[uVar16 + 1] = (byte)uVar3;
    if (local_58 <= uVar17) {
      if ((uVar5 & 1) != 0) {
        return;
      }
      lVar9 = 0x3f;
      if ((local_58 | 1) != 0) {
        for (; (local_58 | 1) >> lVar9 == 0; lVar9 = lVar9 + -1) {
        }
      }
      FUN_006b6a10(local_48,local_58,param_3,param_4,((uint)lVar9 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar16 = uVar16 + 1;
    uVar17 = uVar17 + (uVar8 >> 1);
    param_2 = local_58 - uVar17;
    if (uVar17 <= local_58 && param_2 != 0) goto LAB_006b6470;
LAB_006b6458:
    uVar3 = 0;
    param_2 = 1;
    uVar5 = uVar8;
  } while( true );
}

