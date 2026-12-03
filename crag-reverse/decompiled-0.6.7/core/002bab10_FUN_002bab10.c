// FUN_002bab10

void FUN_002bab10(long param_1,ulong param_2,undefined4 *param_3,ulong param_4,char param_5)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  ulong uVar25;
  undefined4 *puVar26;
  byte bVar27;
  bool bVar28;
  ulong uVar29;
  ulong uVar30;
  undefined4 *puVar31;
  long lVar32;
  undefined8 *puVar33;
  undefined4 *puVar34;
  ulong uVar35;
  undefined4 *puVar36;
  uint uVar37;
  undefined8 *puVar38;
  undefined4 *puVar39;
  uint *puVar40;
  ulong uVar41;
  ulong uVar42;
  undefined4 *puVar43;
  ulong uVar44;
  ulong local_300;
  ulong local_2d8;
  byte abStack_283 [67];
  ulong auStack_240 [66];
  
  lVar24 = (0x4000000000000000 / param_2 + 1) - (ulong)(0x4000000000000000U % param_2 == 0);
  if (param_2 < 0x1001) {
    uVar29 = param_2 - (param_2 >> 1);
    local_300 = 0x40;
    if (uVar29 < 0x40) {
      local_300 = uVar29;
    }
  }
  else {
    uVar29 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar29 == 0; uVar29 = uVar29 - 1) {
      }
    }
    bVar27 = ((byte)uVar29 & 1) + (char)(uVar29 >> 1);
    local_300 = (param_2 >> (bVar27 & 0x3f)) + (1L << (bVar27 & 0x3f)) >> 1;
  }
  uVar29 = 1;
  uVar35 = 0;
  uVar41 = 0;
  local_2d8 = param_2;
  if (param_2 == 0) goto LAB_002bac50;
LAB_002bac00:
  lVar1 = param_1 + uVar35 * 0x48;
  if (local_2d8 < local_300) {
LAB_002bac14:
    if (param_5 == '\0') {
      if (local_300 <= local_2d8) {
        local_2d8 = local_300;
      }
      local_2d8 = local_2d8 * 2;
      goto LAB_002bae58;
    }
    if (0x1f < local_2d8) {
      local_2d8 = 0x20;
    }
    FUN_002c7390(lVar1,local_2d8,param_3,param_4,0,0);
    uVar25 = local_2d8 & 0xffffffff;
  }
  else if (local_2d8 < 2) {
    uVar25 = local_2d8;
  }
  else {
    lVar32 = *(long *)(lVar1 + 0x78);
    uVar37 = *(uint *)(lVar1 + 0x80);
    bVar28 = lVar32 < *(long *)(lVar1 + 0x30);
    if (lVar32 == *(long *)(lVar1 + 0x30)) {
      bVar28 = uVar37 < *(uint *)(lVar1 + 0x38);
    }
    if (bVar28) {
      if (local_2d8 != 2) {
        puVar40 = (uint *)(param_1 + 200 + uVar35 * 0x48);
        uVar25 = 2;
        do {
          lVar3 = *(long *)(puVar40 + -2);
          uVar2 = *puVar40;
          bVar6 = lVar3 < lVar32;
          if (lVar3 == lVar32) {
            bVar6 = uVar2 < uVar37;
          }
          if (!bVar6) goto LAB_002bad9a;
          uVar25 = uVar25 + 1;
          puVar40 = puVar40 + 0x12;
          lVar32 = lVar3;
          uVar37 = uVar2;
        } while (local_2d8 != uVar25);
        goto LAB_002bad97;
      }
      uVar25 = 2;
      uVar30 = 1;
LAB_002badc4:
      puVar33 = (undefined8 *)(param_1 + 0x40 + uVar35 * 0x48);
      puVar38 = (undefined8 *)(uVar35 * 0x48 + uVar25 * 0x48 + param_1 + -8);
      do {
        uVar4 = puVar33[-8];
        uVar22 = puVar33[-7];
        uVar23 = puVar38[-7];
        puVar33[-8] = puVar38[-8];
        puVar33[-7] = uVar23;
        puVar38[-8] = uVar4;
        puVar38[-7] = uVar22;
        uVar4 = puVar33[-6];
        uVar22 = puVar33[-5];
        uVar23 = puVar38[-5];
        puVar33[-6] = puVar38[-6];
        puVar33[-5] = uVar23;
        puVar38[-6] = uVar4;
        puVar38[-5] = uVar22;
        uVar4 = puVar33[-4];
        uVar22 = puVar33[-3];
        uVar23 = puVar38[-3];
        puVar33[-4] = puVar38[-4];
        puVar33[-3] = uVar23;
        puVar38[-4] = uVar4;
        puVar38[-3] = uVar22;
        uVar7 = *(undefined4 *)(puVar33 + -2);
        uVar8 = *(undefined4 *)((long)puVar33 + -0xc);
        uVar9 = *(undefined4 *)(puVar33 + -1);
        uVar10 = *(undefined4 *)((long)puVar33 + -4);
        uVar4 = puVar38[-1];
        puVar33[-2] = puVar38[-2];
        puVar33[-1] = uVar4;
        *(undefined4 *)(puVar38 + -2) = uVar7;
        *(undefined4 *)((long)puVar38 + -0xc) = uVar8;
        *(undefined4 *)(puVar38 + -1) = uVar9;
        *(undefined4 *)((long)puVar38 + -4) = uVar10;
        uVar4 = *puVar33;
        *puVar33 = *puVar38;
        *puVar38 = uVar4;
        puVar33 = puVar33 + 9;
        puVar38 = puVar38 + -9;
        uVar30 = uVar30 - 1;
      } while (uVar30 != 0);
    }
    else {
      uVar25 = 2;
      if (local_2d8 != 2) {
        puVar40 = (uint *)(param_1 + 200 + uVar35 * 0x48);
        uVar25 = 2;
        do {
          lVar3 = *(long *)(puVar40 + -2);
          uVar2 = *puVar40;
          bVar6 = lVar3 < lVar32;
          if (lVar3 == lVar32) {
            bVar6 = uVar2 < uVar37;
          }
          if (bVar6) goto LAB_002bad9a;
          uVar25 = uVar25 + 1;
          puVar40 = puVar40 + 0x12;
          lVar32 = lVar3;
          uVar37 = uVar2;
        } while (local_2d8 != uVar25);
LAB_002bad97:
        uVar25 = local_2d8;
LAB_002bad9a:
        if (uVar25 < local_300) goto LAB_002bac14;
        if ((bVar28) && (uVar30 = uVar25 >> 1, uVar30 != 0)) goto LAB_002badc4;
      }
    }
  }
  local_2d8 = uVar25 * 2 + 1;
LAB_002bae58:
  uVar25 = ((local_2d8 >> 1) + uVar35 * 2) * lVar24 ^ (uVar35 * 2 - (uVar29 >> 1)) * lVar24;
  lVar1 = 0x3f;
  if (uVar25 != 0) {
    for (; uVar25 >> lVar1 == 0; lVar1 = lVar1 + -1) {
    }
  }
  uVar37 = (uint)lVar1 ^ 0x3f;
  uVar25 = uVar29;
  do {
    uVar29 = local_2d8;
    if (1 < uVar41) {
      do {
        while( true ) {
          if (abStack_283[uVar41] < (byte)uVar37) goto LAB_002bb1a6;
          uVar41 = uVar41 - 1;
          uVar5 = auStack_240[uVar41];
          uVar42 = uVar5 >> 1;
          uVar44 = uVar25 >> 1;
          uVar30 = uVar42 + uVar44;
          if ((param_4 < uVar30) || ((((uint)uVar5 | (uint)uVar25) & 1) != 0)) break;
          uVar25 = uVar30 * 2;
          if (uVar41 < 2) goto LAB_002bb1a0;
        }
        puVar31 = (undefined4 *)(param_1 + (uVar35 - uVar30) * 0x48);
        if ((uVar5 & 1) == 0) {
          lVar1 = 0x3f;
          if ((uVar42 | 1) != 0) {
            for (; (uVar42 | 1) >> lVar1 == 0; lVar1 = lVar1 + -1) {
            }
          }
          FUN_002c7390(puVar31,uVar42,param_3,param_4,((uint)lVar1 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar25 & 1) == 0) {
          lVar1 = 0x3f;
          if ((uVar44 | 1) != 0) {
            for (; (uVar44 | 1) >> lVar1 == 0; lVar1 = lVar1 + -1) {
            }
          }
          FUN_002c7390(puVar31 + uVar42 * 0x12,uVar44,param_3,param_4,
                       ((uint)lVar1 ^ 0x3f) * 2 ^ 0x7e,0);
        }
        if ((uVar44 != 0) && (uVar42 != 0)) {
          uVar25 = uVar42;
          if (uVar44 < uVar42) {
            uVar25 = uVar44;
          }
          if (uVar25 <= param_4) {
            puVar43 = puVar31 + uVar42 * 0x12;
            puVar39 = puVar31;
            if (uVar44 < uVar42) {
              puVar39 = puVar43;
            }
            (*(code *)PTR_memcpy_00713ae8)(param_3,puVar39,uVar25 * 0x48);
            puVar36 = param_3 + uVar25 * 0x12;
            puVar39 = param_3;
            if (uVar44 < uVar42) {
              puVar26 = (undefined4 *)(uVar35 * 0x48 + param_1 + -0x48);
              puVar34 = puVar43;
              do {
                bVar28 = *(long *)(puVar36 + -6) < *(long *)(puVar34 + -6);
                if (*(long *)(puVar36 + -6) == *(long *)(puVar34 + -6)) {
                  bVar28 = (uint)puVar36[-4] < (uint)puVar34[-4];
                }
                puVar43 = puVar34;
                if (bVar28 == false) {
                  puVar43 = puVar36;
                }
                *(undefined8 *)(puVar26 + 0x10) = *(undefined8 *)(puVar43 + -2);
                uVar7 = puVar43[-0x12];
                uVar8 = puVar43[-0x11];
                uVar9 = puVar43[-0x10];
                uVar10 = puVar43[-0xf];
                uVar11 = puVar43[-0xe];
                uVar12 = puVar43[-0xd];
                uVar13 = puVar43[-0xc];
                uVar14 = puVar43[-0xb];
                uVar15 = puVar43[-10];
                uVar16 = puVar43[-9];
                uVar17 = puVar43[-8];
                uVar18 = puVar43[-7];
                uVar19 = puVar43[-5];
                uVar20 = puVar43[-4];
                uVar21 = puVar43[-3];
                puVar26[0xc] = puVar43[-6];
                puVar26[0xd] = uVar19;
                puVar26[0xe] = uVar20;
                puVar26[0xf] = uVar21;
                puVar26[8] = uVar15;
                puVar26[9] = uVar16;
                puVar26[10] = uVar17;
                puVar26[0xb] = uVar18;
                puVar26[4] = uVar11;
                puVar26[5] = uVar12;
                puVar26[6] = uVar13;
                puVar26[7] = uVar14;
                *puVar26 = uVar7;
                puVar26[1] = uVar8;
                puVar26[2] = uVar9;
                puVar26[3] = uVar10;
                puVar34 = puVar34 + (ulong)(bVar28 ^ 1) * 0x12 + -0x12;
                puVar36 = puVar36 + (ulong)bVar28 * 0x12 + -0x12;
              } while ((puVar34 != puVar31) && (puVar26 = puVar26 + -0x12, puVar36 != param_3));
            }
            else {
              puVar34 = puVar31;
              do {
                bVar28 = *(long *)(puVar43 + 0xc) < *(long *)(puVar39 + 0xc);
                if (*(long *)(puVar43 + 0xc) == *(long *)(puVar39 + 0xc)) {
                  bVar28 = (uint)puVar43[0xe] < (uint)puVar39[0xe];
                }
                puVar31 = puVar43;
                if (bVar28 == false) {
                  puVar31 = puVar39;
                }
                *(undefined8 *)(puVar34 + 0x10) = *(undefined8 *)(puVar31 + 0x10);
                uVar7 = *puVar31;
                uVar8 = puVar31[1];
                uVar9 = puVar31[2];
                uVar10 = puVar31[3];
                uVar11 = puVar31[4];
                uVar12 = puVar31[5];
                uVar13 = puVar31[6];
                uVar14 = puVar31[7];
                uVar15 = puVar31[8];
                uVar16 = puVar31[9];
                uVar17 = puVar31[10];
                uVar18 = puVar31[0xb];
                uVar19 = puVar31[0xd];
                uVar20 = puVar31[0xe];
                uVar21 = puVar31[0xf];
                puVar34[0xc] = puVar31[0xc];
                puVar34[0xd] = uVar19;
                puVar34[0xe] = uVar20;
                puVar34[0xf] = uVar21;
                puVar34[8] = uVar15;
                puVar34[9] = uVar16;
                puVar34[10] = uVar17;
                puVar34[0xb] = uVar18;
                puVar34[4] = uVar11;
                puVar34[5] = uVar12;
                puVar34[6] = uVar13;
                puVar34[7] = uVar14;
                *puVar34 = uVar7;
                puVar34[1] = uVar8;
                puVar34[2] = uVar9;
                puVar34[3] = uVar10;
                puVar39 = puVar39 + (ulong)(bVar28 ^ 1) * 0x12;
                puVar34 = puVar34 + 0x12;
              } while ((puVar39 != puVar36) &&
                      (puVar43 = puVar43 + (ulong)bVar28 * 0x12,
                      puVar43 != (undefined4 *)(param_1 + uVar35 * 0x48)));
            }
            (*(code *)PTR_memcpy_00713ae8)(puVar34,puVar39,(long)puVar36 - (long)puVar39);
          }
        }
        uVar25 = uVar30 * 2 + 1;
      } while (1 < uVar41);
LAB_002bb1a0:
      uVar41 = 1;
    }
LAB_002bb1a6:
    auStack_240[uVar41] = uVar25;
    abStack_283[uVar41 + 1] = (byte)uVar37;
    if (param_2 <= uVar35) {
      if ((uVar25 & 1) != 0) {
        return;
      }
      lVar24 = 0x3f;
      if ((param_2 | 1) != 0) {
        for (; (param_2 | 1) >> lVar24 == 0; lVar24 = lVar24 + -1) {
        }
      }
      FUN_002c7390(param_1,param_2,param_3,param_4,((uint)lVar24 ^ 0x3f) * 2 ^ 0x7e,0);
      return;
    }
    uVar41 = uVar41 + 1;
    uVar35 = uVar35 + (uVar29 >> 1);
    local_2d8 = param_2 - uVar35;
    if (uVar35 <= param_2 && local_2d8 != 0) goto LAB_002bac00;
LAB_002bac50:
    uVar37 = 0;
    local_2d8 = 1;
    uVar25 = uVar29;
  } while( true );
}

