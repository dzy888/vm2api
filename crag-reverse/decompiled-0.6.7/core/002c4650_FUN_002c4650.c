// FUN_002c4650

void FUN_002c4650(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4,int param_5,
                 long param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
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
  undefined8 uVar19;
  undefined *puVar20;
  int iVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  bool bVar38;
  long local_a8;
  long local_a0;
  ulong local_98;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_2 < 0x21) {
LAB_002c467f:
    if (1 < param_2) {
      local_98 = param_2 >> 1;
      puVar35 = param_1 + local_98 * 6;
      puVar36 = param_3 + local_98 * 6;
      if (param_2 < 8) {
        uVar3 = *param_1;
        uVar4 = param_1[1];
        uVar5 = param_1[2];
        uVar6 = param_1[3];
        uVar19 = param_1[5];
        param_3[4] = param_1[4];
        param_3[5] = uVar19;
        param_3[2] = uVar5;
        param_3[3] = uVar6;
        *param_3 = uVar3;
        param_3[1] = uVar4;
        uVar8 = *(undefined4 *)puVar35;
        uVar9 = *(undefined4 *)((long)puVar35 + 4);
        uVar10 = *(undefined4 *)(puVar35 + 1);
        uVar11 = *(undefined4 *)((long)puVar35 + 0xc);
        uVar3 = puVar35[2];
        uVar4 = puVar35[3];
        uVar5 = puVar35[5];
        puVar36[4] = puVar35[4];
        puVar36[5] = uVar5;
        puVar36[2] = uVar3;
        puVar36[3] = uVar4;
        *(undefined4 *)puVar36 = uVar8;
        *(undefined4 *)((long)puVar36 + 4) = uVar9;
        *(undefined4 *)(puVar36 + 1) = uVar10;
        *(undefined4 *)((long)puVar36 + 0xc) = uVar11;
        uVar26 = 1;
      }
      else {
        FUN_002b2c70(param_1,param_3);
        FUN_002b2c70(puVar35,puVar36);
        uVar26 = 4;
      }
      if (uVar26 < local_98) {
        local_a8 = (ulong)(uint)((int)uVar26 << 4) * 3;
        uVar24 = uVar26;
        do {
          puVar22 = param_3 + uVar24 * 6;
          puVar37 = param_1 + uVar24 * 6;
          uVar8 = *(undefined4 *)((long)puVar37 + 4);
          uVar9 = *(undefined4 *)(puVar37 + 1);
          uVar10 = *(undefined4 *)((long)puVar37 + 0xc);
          puVar23 = param_1 + uVar24 * 6 + 2;
          uVar11 = *(undefined4 *)puVar23;
          uVar12 = *(undefined4 *)((long)puVar23 + 4);
          uVar13 = *(undefined4 *)(puVar23 + 1);
          uVar14 = *(undefined4 *)((long)puVar23 + 0xc);
          puVar23 = param_1 + uVar24 * 6 + 4;
          uVar15 = *(undefined4 *)puVar23;
          uVar16 = *(undefined4 *)((long)puVar23 + 4);
          uVar17 = *(undefined4 *)(puVar23 + 1);
          uVar18 = *(undefined4 *)((long)puVar23 + 0xc);
          puVar23 = param_3 + uVar24 * 6;
          *(undefined4 *)puVar23 = *(undefined4 *)puVar37;
          *(undefined4 *)((long)puVar23 + 4) = uVar8;
          *(undefined4 *)(puVar23 + 1) = uVar9;
          *(undefined4 *)((long)puVar23 + 0xc) = uVar10;
          puVar37 = param_3 + uVar24 * 6 + 2;
          *(undefined4 *)puVar37 = uVar11;
          *(undefined4 *)((long)puVar37 + 4) = uVar12;
          *(undefined4 *)(puVar37 + 1) = uVar13;
          *(undefined4 *)((long)puVar37 + 0xc) = uVar14;
          puVar37 = param_3 + uVar24 * 6 + 4;
          *(undefined4 *)puVar37 = uVar15;
          *(undefined4 *)((long)puVar37 + 4) = uVar16;
          *(undefined4 *)(puVar37 + 1) = uVar17;
          *(undefined4 *)((long)puVar37 + 0xc) = uVar18;
          uVar3 = param_3[uVar24 * 6 + 1];
          uVar34 = param_3[uVar24 * 6 + 2];
          uVar29 = param_3[uVar24 * 6 + -4];
          uVar28 = uVar29;
          if (uVar34 < uVar29) {
            uVar28 = uVar34;
          }
          iVar21 = (*(code *)PTR_memcmp_00713af0)(uVar3,param_3[uVar24 * 6 + -5],uVar28);
          lVar31 = uVar34 - uVar29;
          if (iVar21 != 0) {
            lVar31 = (long)iVar21;
          }
          if (lVar31 == 0) {
            uVar29 = puVar22[5];
            uVar28 = puVar22[-1];
            uVar30 = uVar28;
            if (uVar29 < uVar28) {
              uVar30 = uVar29;
            }
            iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar22[4],puVar22[-2],uVar30);
            lVar31 = uVar29 - uVar28;
            if (iVar21 != 0) {
              lVar31 = (long)iVar21;
            }
          }
          if (lVar31 < 0) {
            uVar4 = *puVar22;
            uVar5 = puVar22[3];
            uVar6 = puVar22[4];
            uVar29 = puVar22[5];
            lVar31 = local_a8;
            do {
              lVar33 = lVar31;
              puVar1 = (undefined4 *)((long)param_3 + lVar33 + -0x30);
              uVar8 = *puVar1;
              uVar9 = puVar1[1];
              uVar10 = puVar1[2];
              uVar11 = puVar1[3];
              puVar1 = (undefined4 *)((long)param_3 + lVar33 + -0x20);
              uVar12 = *puVar1;
              uVar13 = puVar1[1];
              uVar14 = puVar1[2];
              uVar15 = puVar1[3];
              puVar1 = (undefined4 *)((long)param_3 + lVar33 + -0x10);
              uVar16 = puVar1[1];
              uVar17 = puVar1[2];
              uVar18 = puVar1[3];
              puVar2 = (undefined4 *)((long)param_3 + lVar33 + 0x20);
              *puVar2 = *puVar1;
              puVar2[1] = uVar16;
              puVar2[2] = uVar17;
              puVar2[3] = uVar18;
              puVar1 = (undefined4 *)((long)param_3 + lVar33 + 0x10);
              *puVar1 = uVar12;
              puVar1[1] = uVar13;
              puVar1[2] = uVar14;
              puVar1[3] = uVar15;
              puVar1 = (undefined4 *)((long)param_3 + lVar33);
              *puVar1 = uVar8;
              puVar1[1] = uVar9;
              puVar1[2] = uVar10;
              puVar1[3] = uVar11;
              if (lVar33 == 0x30) {
                puVar22 = param_3;
                goto LAB_002c4f21;
              }
              uVar28 = *(ulong *)((long)param_3 + lVar33 + -0x50);
              uVar30 = uVar28;
              if (uVar34 < uVar28) {
                uVar30 = uVar34;
              }
              iVar21 = (*(code *)PTR_memcmp_00713af0)
                                 (uVar3,*(undefined8 *)((long)param_3 + lVar33 + -0x58),uVar30);
              lVar32 = uVar34 - uVar28;
              if (iVar21 != 0) {
                lVar32 = (long)iVar21;
              }
              if (lVar32 == 0) {
                uVar28 = *(ulong *)((long)param_3 + lVar33 + -0x38);
                uVar30 = uVar28;
                if (uVar29 < uVar28) {
                  uVar30 = uVar29;
                }
                iVar21 = (*(code *)PTR_memcmp_00713af0)
                                   (uVar6,*(undefined8 *)((long)param_3 + lVar33 + -0x40),uVar30);
                lVar32 = uVar29 - uVar28;
                if (iVar21 != 0) {
                  lVar32 = (long)iVar21;
                }
              }
              lVar31 = lVar33 + -0x30;
            } while (lVar32 < 0);
            puVar22 = (undefined8 *)(lVar33 + -0x30 + (long)param_3);
LAB_002c4f21:
            *puVar22 = uVar4;
            *(undefined8 *)((long)param_3 + lVar33 + -0x28) = uVar3;
            *(ulong *)((long)param_3 + lVar33 + -0x20) = uVar34;
            *(undefined8 *)((long)param_3 + lVar33 + -0x18) = uVar5;
            *(undefined8 *)((long)param_3 + lVar33 + -0x10) = uVar6;
            *(ulong *)((long)param_3 + lVar33 + -8) = uVar29;
          }
          uVar24 = uVar24 + 1;
          local_a8 = local_a8 + 0x30;
        } while (uVar24 != local_98);
      }
      if (uVar26 < param_2 - local_98) {
        local_a0 = (ulong)(uint)((int)uVar26 << 4) * 3;
        do {
          puVar22 = puVar36 + uVar26 * 6;
          puVar37 = puVar35 + uVar26 * 6;
          uVar8 = *(undefined4 *)((long)puVar37 + 4);
          uVar9 = *(undefined4 *)(puVar37 + 1);
          uVar10 = *(undefined4 *)((long)puVar37 + 0xc);
          puVar23 = puVar35 + uVar26 * 6 + 2;
          uVar11 = *(undefined4 *)puVar23;
          uVar12 = *(undefined4 *)((long)puVar23 + 4);
          uVar13 = *(undefined4 *)(puVar23 + 1);
          uVar14 = *(undefined4 *)((long)puVar23 + 0xc);
          puVar23 = puVar35 + uVar26 * 6 + 4;
          uVar15 = *(undefined4 *)puVar23;
          uVar16 = *(undefined4 *)((long)puVar23 + 4);
          uVar17 = *(undefined4 *)(puVar23 + 1);
          uVar18 = *(undefined4 *)((long)puVar23 + 0xc);
          puVar23 = puVar36 + uVar26 * 6;
          *(undefined4 *)puVar23 = *(undefined4 *)puVar37;
          *(undefined4 *)((long)puVar23 + 4) = uVar8;
          *(undefined4 *)(puVar23 + 1) = uVar9;
          *(undefined4 *)((long)puVar23 + 0xc) = uVar10;
          puVar37 = puVar36 + uVar26 * 6 + 2;
          *(undefined4 *)puVar37 = uVar11;
          *(undefined4 *)((long)puVar37 + 4) = uVar12;
          *(undefined4 *)(puVar37 + 1) = uVar13;
          *(undefined4 *)((long)puVar37 + 0xc) = uVar14;
          puVar37 = puVar36 + uVar26 * 6 + 4;
          *(undefined4 *)puVar37 = uVar15;
          *(undefined4 *)((long)puVar37 + 4) = uVar16;
          *(undefined4 *)(puVar37 + 1) = uVar17;
          *(undefined4 *)((long)puVar37 + 0xc) = uVar18;
          uVar3 = puVar36[uVar26 * 6 + 1];
          uVar24 = puVar36[uVar26 * 6 + 2];
          uVar34 = puVar36[uVar26 * 6 + -4];
          uVar29 = uVar34;
          if (uVar24 < uVar34) {
            uVar29 = uVar24;
          }
          iVar21 = (*(code *)PTR_memcmp_00713af0)(uVar3,puVar36[uVar26 * 6 + -5],uVar29);
          lVar31 = uVar24 - uVar34;
          if (iVar21 != 0) {
            lVar31 = (long)iVar21;
          }
          if (lVar31 == 0) {
            uVar34 = puVar22[5];
            uVar29 = puVar22[-1];
            uVar28 = uVar29;
            if (uVar34 < uVar29) {
              uVar28 = uVar34;
            }
            iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar22[4],puVar22[-2],uVar28);
            lVar31 = uVar34 - uVar29;
            if (iVar21 != 0) {
              lVar31 = (long)iVar21;
            }
          }
          if (lVar31 < 0) {
            uVar4 = *puVar22;
            uVar5 = puVar22[3];
            uVar6 = puVar22[4];
            uVar34 = puVar22[5];
            lVar31 = local_a0;
            do {
              lVar33 = lVar31;
              puVar1 = (undefined4 *)((long)puVar36 + lVar33 + -0x30);
              uVar8 = *puVar1;
              uVar9 = puVar1[1];
              uVar10 = puVar1[2];
              uVar11 = puVar1[3];
              puVar1 = (undefined4 *)((long)puVar36 + lVar33 + -0x20);
              uVar12 = *puVar1;
              uVar13 = puVar1[1];
              uVar14 = puVar1[2];
              uVar15 = puVar1[3];
              puVar1 = (undefined4 *)((long)puVar36 + lVar33 + -0x10);
              uVar16 = puVar1[1];
              uVar17 = puVar1[2];
              uVar18 = puVar1[3];
              puVar2 = (undefined4 *)((long)puVar36 + lVar33 + 0x20);
              *puVar2 = *puVar1;
              puVar2[1] = uVar16;
              puVar2[2] = uVar17;
              puVar2[3] = uVar18;
              puVar1 = (undefined4 *)((long)puVar36 + lVar33 + 0x10);
              *puVar1 = uVar12;
              puVar1[1] = uVar13;
              puVar1[2] = uVar14;
              puVar1[3] = uVar15;
              puVar1 = (undefined4 *)((long)puVar36 + lVar33);
              *puVar1 = uVar8;
              puVar1[1] = uVar9;
              puVar1[2] = uVar10;
              puVar1[3] = uVar11;
              if (lVar33 == 0x30) {
                puVar22 = puVar36;
                goto LAB_002c510d;
              }
              uVar29 = *(ulong *)((long)puVar36 + lVar33 + -0x50);
              uVar28 = uVar29;
              if (uVar24 < uVar29) {
                uVar28 = uVar24;
              }
              iVar21 = (*(code *)PTR_memcmp_00713af0)
                                 (uVar3,*(undefined8 *)((long)puVar36 + lVar33 + -0x58),uVar28);
              lVar32 = uVar24 - uVar29;
              if (iVar21 != 0) {
                lVar32 = (long)iVar21;
              }
              if (lVar32 == 0) {
                uVar29 = *(ulong *)((long)puVar36 + lVar33 + -0x38);
                uVar28 = uVar29;
                if (uVar34 < uVar29) {
                  uVar28 = uVar34;
                }
                iVar21 = (*(code *)PTR_memcmp_00713af0)
                                   (uVar6,*(undefined8 *)((long)puVar36 + lVar33 + -0x40),uVar28);
                lVar32 = uVar34 - uVar29;
                if (iVar21 != 0) {
                  lVar32 = (long)iVar21;
                }
              }
              lVar31 = lVar33 + -0x30;
            } while (lVar32 < 0);
            puVar22 = (undefined8 *)(lVar33 + -0x30 + (long)puVar36);
LAB_002c510d:
            *puVar22 = uVar4;
            *(undefined8 *)((long)puVar36 + lVar33 + -0x28) = uVar3;
            *(ulong *)((long)puVar36 + lVar33 + -0x20) = uVar24;
            *(undefined8 *)((long)puVar36 + lVar33 + -0x18) = uVar5;
            *(undefined8 *)((long)puVar36 + lVar33 + -0x10) = uVar6;
            *(ulong *)((long)puVar36 + lVar33 + -8) = uVar34;
          }
          uVar26 = uVar26 + 1;
          local_a0 = local_a0 + 0x30;
        } while (uVar26 != param_2 - local_98);
      }
      puVar37 = param_3 + param_2 * 6 + -6;
      puVar35 = puVar36 + -6;
      puVar22 = param_1 + param_2 * 6;
      do {
        puVar23 = param_1;
        puVar20 = PTR_memcmp_00713af0;
        uVar26 = puVar36[2];
        uVar24 = param_3[2];
        uVar34 = uVar24;
        if (uVar26 < uVar24) {
          uVar34 = uVar26;
        }
        iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar36[1],param_3[1],uVar34);
        lVar31 = uVar26 - uVar24;
        if (iVar21 != 0) {
          lVar31 = (long)iVar21;
        }
        if (lVar31 == 0) {
          uVar26 = puVar36[5];
          uVar24 = param_3[5];
          uVar34 = uVar24;
          if (uVar26 < uVar24) {
            uVar34 = uVar26;
          }
          iVar21 = (*(code *)puVar20)(puVar36[4],param_3[4],uVar34);
          lVar31 = uVar26 - uVar24;
          if (iVar21 != 0) {
            lVar31 = (long)iVar21;
          }
        }
        puVar25 = puVar36;
        if (-1 < lVar31) {
          puVar25 = param_3;
        }
        uVar8 = *(undefined4 *)puVar25;
        uVar9 = *(undefined4 *)((long)puVar25 + 4);
        uVar10 = *(undefined4 *)(puVar25 + 1);
        uVar11 = *(undefined4 *)((long)puVar25 + 0xc);
        uVar12 = *(undefined4 *)(puVar25 + 2);
        uVar13 = *(undefined4 *)((long)puVar25 + 0x14);
        uVar14 = *(undefined4 *)(puVar25 + 3);
        uVar15 = *(undefined4 *)((long)puVar25 + 0x1c);
        uVar16 = *(undefined4 *)((long)puVar25 + 0x24);
        uVar17 = *(undefined4 *)(puVar25 + 5);
        uVar18 = *(undefined4 *)((long)puVar25 + 0x2c);
        *(undefined4 *)(puVar23 + 4) = *(undefined4 *)(puVar25 + 4);
        *(undefined4 *)((long)puVar23 + 0x24) = uVar16;
        *(undefined4 *)(puVar23 + 5) = uVar17;
        *(undefined4 *)((long)puVar23 + 0x2c) = uVar18;
        *(undefined4 *)(puVar23 + 2) = uVar12;
        *(undefined4 *)((long)puVar23 + 0x14) = uVar13;
        *(undefined4 *)(puVar23 + 3) = uVar14;
        *(undefined4 *)((long)puVar23 + 0x1c) = uVar15;
        *(undefined4 *)puVar23 = uVar8;
        *(undefined4 *)((long)puVar23 + 4) = uVar9;
        *(undefined4 *)(puVar23 + 1) = uVar10;
        *(undefined4 *)((long)puVar23 + 0xc) = uVar11;
        uVar26 = puVar37[2];
        uVar24 = puVar35[2];
        uVar34 = uVar24;
        if (uVar26 < uVar24) {
          uVar34 = uVar26;
        }
        iVar21 = (*(code *)puVar20)(puVar37[1],puVar35[1],uVar34);
        lVar33 = uVar26 - uVar24;
        if (iVar21 != 0) {
          lVar33 = (long)iVar21;
        }
        if (lVar33 == 0) {
          uVar26 = puVar37[5];
          uVar24 = puVar35[5];
          uVar34 = uVar24;
          if (uVar26 < uVar24) {
            uVar34 = uVar26;
          }
          iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar37[4],puVar35[4],uVar34);
          lVar33 = uVar26 - uVar24;
          if (iVar21 != 0) {
            lVar33 = (long)iVar21;
          }
        }
        puVar36 = (undefined8 *)((long)puVar36 + (ulong)(uint)((int)(lVar31 >> 0x3f) * -0x30));
        param_3 = (undefined8 *)((long)param_3 + (ulong)((uint)(-1 < lVar31) * 0x30));
        puVar25 = puVar35;
        if (-1 < lVar33) {
          puVar25 = puVar37;
        }
        uVar8 = *(undefined4 *)puVar25;
        uVar9 = *(undefined4 *)((long)puVar25 + 4);
        uVar10 = *(undefined4 *)(puVar25 + 1);
        uVar11 = *(undefined4 *)((long)puVar25 + 0xc);
        uVar12 = *(undefined4 *)(puVar25 + 2);
        uVar13 = *(undefined4 *)((long)puVar25 + 0x14);
        uVar14 = *(undefined4 *)(puVar25 + 3);
        uVar15 = *(undefined4 *)((long)puVar25 + 0x1c);
        uVar16 = *(undefined4 *)((long)puVar25 + 0x24);
        uVar17 = *(undefined4 *)(puVar25 + 5);
        uVar18 = *(undefined4 *)((long)puVar25 + 0x2c);
        *(undefined4 *)(puVar22 + -2) = *(undefined4 *)(puVar25 + 4);
        *(undefined4 *)((long)puVar22 + -0xc) = uVar16;
        *(undefined4 *)(puVar22 + -1) = uVar17;
        *(undefined4 *)((long)puVar22 + -4) = uVar18;
        *(undefined4 *)(puVar22 + -4) = uVar12;
        *(undefined4 *)((long)puVar22 + -0x1c) = uVar13;
        *(undefined4 *)(puVar22 + -3) = uVar14;
        *(undefined4 *)((long)puVar22 + -0x14) = uVar15;
        *(undefined4 *)(puVar22 + -6) = uVar8;
        *(undefined4 *)((long)puVar22 + -0x2c) = uVar9;
        *(undefined4 *)(puVar22 + -5) = uVar10;
        *(undefined4 *)((long)puVar22 + -0x24) = uVar11;
        puVar37 = puVar37 + (ulong)(-1 < lVar33) * -6;
        puVar35 = puVar35 + (lVar33 >> 0x3f) * 6;
        local_98 = local_98 - 1;
        param_1 = puVar23 + 6;
        puVar22 = puVar22 + -6;
      } while (local_98 != 0);
      if ((param_2 & 1) != 0) {
        bVar38 = param_3 < puVar35 + 6;
        puVar22 = puVar36;
        if (bVar38) {
          puVar22 = param_3;
        }
        uVar8 = *(undefined4 *)puVar22;
        uVar9 = *(undefined4 *)((long)puVar22 + 4);
        uVar10 = *(undefined4 *)(puVar22 + 1);
        uVar11 = *(undefined4 *)((long)puVar22 + 0xc);
        uVar12 = *(undefined4 *)(puVar22 + 2);
        uVar13 = *(undefined4 *)((long)puVar22 + 0x14);
        uVar14 = *(undefined4 *)(puVar22 + 3);
        uVar15 = *(undefined4 *)((long)puVar22 + 0x1c);
        uVar16 = *(undefined4 *)((long)puVar22 + 0x24);
        uVar17 = *(undefined4 *)(puVar22 + 5);
        uVar18 = *(undefined4 *)((long)puVar22 + 0x2c);
        *(undefined4 *)(puVar23 + 10) = *(undefined4 *)(puVar22 + 4);
        *(undefined4 *)((long)puVar23 + 0x54) = uVar16;
        *(undefined4 *)(puVar23 + 0xb) = uVar17;
        *(undefined4 *)((long)puVar23 + 0x5c) = uVar18;
        *(undefined4 *)(puVar23 + 8) = uVar12;
        *(undefined4 *)((long)puVar23 + 0x44) = uVar13;
        *(undefined4 *)(puVar23 + 9) = uVar14;
        *(undefined4 *)((long)puVar23 + 0x4c) = uVar15;
        *(undefined4 *)(puVar23 + 6) = uVar8;
        *(undefined4 *)((long)puVar23 + 0x34) = uVar9;
        *(undefined4 *)(puVar23 + 7) = uVar10;
        *(undefined4 *)((long)puVar23 + 0x3c) = uVar11;
        param_3 = (undefined8 *)((long)param_3 + (ulong)((uint)bVar38 * 0x30));
        puVar36 = (undefined8 *)((long)puVar36 + (ulong)((uint)!bVar38 * 0x30));
      }
      if ((param_3 != puVar35 + 6) || (puVar36 != puVar37 + 6)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002c5526 to 002c552a has its CatchHandler @ 002c553f */
        FUN_0065cd70();
      }
    }
    return;
  }
  local_98 = param_6;
LAB_002c46de:
  uVar26 = param_2;
  do {
    puVar20 = PTR_memcmp_00713af0;
    if (param_5 == 0) {
      FUN_002b9040(param_1,uVar26,param_3,param_4,1);
      return;
    }
    puVar36 = param_1 + (uVar26 >> 3) * 0x18;
    puVar35 = param_1 + (uVar26 >> 3) * 0x2a;
    if (uVar26 < 0x40) {
      uVar3 = param_1[1];
      uVar24 = param_1[2];
      uVar4 = puVar36[1];
      uVar34 = puVar36[2];
      uVar29 = uVar34;
      if (uVar24 < uVar34) {
        uVar29 = uVar24;
      }
      iVar21 = (*(code *)PTR_memcmp_00713af0)(uVar3,uVar4,uVar29);
      uVar29 = uVar24 - uVar34;
      if (iVar21 != 0) {
        uVar29 = (long)iVar21;
      }
      if (uVar29 == 0) {
        uVar29 = param_1[5];
        uVar28 = puVar36[5];
        uVar30 = uVar28;
        if (uVar29 < uVar28) {
          uVar30 = uVar29;
        }
        iVar21 = (*(code *)puVar20)(param_1[4],puVar36[4],uVar30);
        uVar29 = uVar29 - uVar28;
        if (iVar21 != 0) {
          uVar29 = (long)iVar21;
        }
      }
      uVar5 = puVar35[1];
      uVar28 = puVar35[2];
      uVar30 = uVar24;
      if (uVar28 <= uVar24) {
        uVar30 = uVar28;
      }
      iVar21 = (*(code *)puVar20)(uVar3,uVar5,uVar30);
      uVar24 = uVar24 - uVar28;
      if (iVar21 != 0) {
        uVar24 = (long)iVar21;
      }
      if (uVar24 == 0) {
        uVar24 = param_1[5];
        uVar30 = puVar35[5];
        uVar27 = uVar30;
        if (uVar24 < uVar30) {
          uVar27 = uVar24;
        }
        iVar21 = (*(code *)PTR_memcmp_00713af0)(param_1[4],puVar35[4],uVar27);
        uVar24 = uVar24 - uVar30;
        if (iVar21 != 0) {
          uVar24 = (long)iVar21;
        }
      }
      puVar22 = param_1;
      if (-1 < (long)(uVar24 ^ uVar29)) {
        uVar24 = uVar28;
        if (uVar34 < uVar28) {
          uVar24 = uVar34;
        }
        iVar21 = (*(code *)PTR_memcmp_00713af0)(uVar4,uVar5,uVar24);
        uVar24 = uVar34 - uVar28;
        if (iVar21 != 0) {
          uVar24 = (long)iVar21;
        }
        if (uVar24 == 0) {
          uVar24 = puVar36[5];
          uVar34 = puVar35[5];
          uVar28 = uVar34;
          if (uVar24 < uVar34) {
            uVar28 = uVar24;
          }
          iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar36[4],puVar35[4],uVar28);
          uVar24 = uVar24 - uVar34;
          if (iVar21 != 0) {
            uVar24 = (long)iVar21;
          }
        }
        puVar22 = puVar36;
        if ((long)(uVar24 ^ uVar29) < 0) {
          puVar22 = puVar35;
        }
      }
    }
    else {
      puVar22 = (undefined8 *)FUN_002b0100(param_1,puVar36,puVar35);
    }
    puVar20 = PTR_memcmp_00713af0;
    param_5 = param_5 + -1;
    uVar24 = ((ulong)((long)puVar22 - (long)param_1) >> 4) * -0x5555555555555555;
    local_68 = *(undefined4 *)puVar22;
    uStack_64 = *(undefined4 *)((long)puVar22 + 4);
    uStack_60 = *(undefined4 *)(puVar22 + 1);
    uStack_5c = *(undefined4 *)((long)puVar22 + 0xc);
    local_58 = *(undefined4 *)(puVar22 + 2);
    uStack_54 = *(undefined4 *)((long)puVar22 + 0x14);
    uStack_50 = *(undefined4 *)(puVar22 + 3);
    uStack_4c = *(undefined4 *)((long)puVar22 + 0x1c);
    local_48 = *(undefined4 *)(puVar22 + 4);
    uStack_44 = *(undefined4 *)((long)puVar22 + 0x24);
    uStack_40 = *(undefined4 *)(puVar22 + 5);
    uStack_3c = *(undefined4 *)((long)puVar22 + 0x2c);
    if (local_98 != 0) {
      uVar34 = *(ulong *)(local_98 + 0x10);
      uVar29 = puVar22[2];
      uVar28 = uVar29;
      if (uVar34 < uVar29) {
        uVar28 = uVar34;
      }
      iVar21 = (*(code *)PTR_memcmp_00713af0)(*(undefined8 *)(local_98 + 8),puVar22[1],uVar28);
      lVar31 = uVar34 - uVar29;
      if (iVar21 != 0) {
        lVar31 = (long)iVar21;
      }
      if (lVar31 == 0) {
        uVar34 = *(ulong *)(local_98 + 0x28);
        uVar29 = puVar22[5];
        uVar28 = uVar29;
        if (uVar34 < uVar29) {
          uVar28 = uVar34;
        }
        iVar21 = (*(code *)puVar20)(*(undefined8 *)(local_98 + 0x20),puVar22[4],uVar28);
        lVar31 = uVar34 - uVar29;
        if (iVar21 != 0) {
          lVar31 = (long)iVar21;
        }
      }
      if (-1 < lVar31) break;
    }
    if (param_4 < uVar26) goto LAB_002c552b;
    puVar37 = param_3 + uVar26 * 6;
    param_2 = 0;
    uVar34 = uVar24;
    puVar35 = param_1;
    puVar36 = puVar37;
    while( true ) {
      for (; puVar35 < param_1 + uVar34 * 6; puVar35 = puVar35 + 6) {
        uVar29 = puVar35[2];
        uVar28 = puVar22[2];
        uVar30 = uVar28;
        if (uVar29 < uVar28) {
          uVar30 = uVar29;
        }
        iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar35[1],puVar22[1],uVar30);
        lVar31 = uVar29 - uVar28;
        if (iVar21 != 0) {
          lVar31 = (long)iVar21;
        }
        if (lVar31 == 0) {
          uVar29 = puVar35[5];
          uVar28 = puVar22[5];
          uVar30 = uVar28;
          if (uVar29 < uVar28) {
            uVar30 = uVar29;
          }
          iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar35[4],puVar22[4],uVar30);
          lVar31 = uVar29 - uVar28;
          if (iVar21 != 0) {
            lVar31 = (long)iVar21;
          }
        }
        puVar36 = puVar36 + -6;
        puVar23 = puVar36;
        if (lVar31 < 0) {
          puVar23 = param_3;
        }
        uVar8 = *(undefined4 *)puVar35;
        uVar9 = *(undefined4 *)((long)puVar35 + 4);
        uVar10 = *(undefined4 *)(puVar35 + 1);
        uVar11 = *(undefined4 *)((long)puVar35 + 0xc);
        uVar3 = puVar35[2];
        uVar4 = puVar35[3];
        uVar5 = puVar35[5];
        puVar23[param_2 * 6 + 4] = puVar35[4];
        (puVar23 + param_2 * 6 + 4)[1] = uVar5;
        puVar23[param_2 * 6 + 2] = uVar3;
        (puVar23 + param_2 * 6 + 2)[1] = uVar4;
        puVar23 = puVar23 + param_2 * 6;
        *(undefined4 *)puVar23 = uVar8;
        *(undefined4 *)((long)puVar23 + 4) = uVar9;
        *(undefined4 *)(puVar23 + 1) = uVar10;
        *(undefined4 *)((long)puVar23 + 0xc) = uVar11;
        param_2 = param_2 - (lVar31 >> 0x3f);
      }
      if (uVar34 == uVar26) break;
      uVar8 = *(undefined4 *)puVar35;
      uVar9 = *(undefined4 *)((long)puVar35 + 4);
      uVar10 = *(undefined4 *)(puVar35 + 1);
      uVar11 = *(undefined4 *)((long)puVar35 + 0xc);
      uVar3 = puVar35[2];
      uVar4 = puVar35[3];
      uVar5 = puVar35[5];
      puVar36[param_2 * 6 + -2] = puVar35[4];
      (puVar36 + param_2 * 6 + -2)[1] = uVar5;
      puVar36[param_2 * 6 + -4] = uVar3;
      (puVar36 + param_2 * 6 + -4)[1] = uVar4;
      puVar23 = puVar36 + param_2 * 6 + -6;
      *(undefined4 *)puVar23 = uVar8;
      *(undefined4 *)((long)puVar23 + 4) = uVar9;
      *(undefined4 *)(puVar23 + 1) = uVar10;
      *(undefined4 *)((long)puVar23 + 0xc) = uVar11;
      puVar36 = puVar36 + -6;
      puVar35 = puVar35 + 6;
      uVar34 = uVar26;
    }
    (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,param_2 * 0x30);
    uVar34 = uVar26 - param_2;
    if (uVar34 != 0) {
      puVar35 = param_1 + param_2 * 6;
      if (uVar26 == param_2 + 1) {
        uVar28 = 0;
      }
      else {
        puVar23 = param_3 + uVar26 * 6 + -6;
        uVar29 = 0;
        puVar36 = puVar35;
        do {
          uVar3 = *puVar23;
          uVar4 = puVar23[1];
          uVar5 = puVar23[2];
          uVar6 = puVar23[3];
          uVar19 = puVar23[5];
          puVar36[4] = puVar23[4];
          puVar36[5] = uVar19;
          puVar36[2] = uVar5;
          puVar36[3] = uVar6;
          *puVar36 = uVar3;
          puVar36[1] = uVar4;
          uVar28 = uVar29 + 2;
          uVar29 = uVar29 ^ 0xffffffffffffffe;
          puVar25 = puVar37 + uVar29 * 6;
          uVar8 = *(undefined4 *)((long)puVar25 + 4);
          uVar9 = *(undefined4 *)(puVar25 + 1);
          uVar10 = *(undefined4 *)((long)puVar25 + 0xc);
          uVar3 = puVar37[uVar29 * 6 + 2];
          uVar4 = (puVar37 + uVar29 * 6 + 2)[1];
          uVar5 = puVar37[uVar29 * 6 + 4];
          uVar6 = (puVar37 + uVar29 * 6 + 4)[1];
          *(undefined4 *)(puVar36 + 6) = *(undefined4 *)puVar25;
          *(undefined4 *)((long)puVar36 + 0x34) = uVar8;
          *(undefined4 *)(puVar36 + 7) = uVar9;
          *(undefined4 *)((long)puVar36 + 0x3c) = uVar10;
          puVar36[8] = uVar3;
          puVar36[9] = uVar4;
          puVar36[10] = uVar5;
          puVar36[0xb] = uVar6;
          puVar36 = puVar36 + 0xc;
          puVar23 = puVar23 + -0xc;
          uVar29 = uVar28;
        } while ((uVar34 & 0xfffffffffffffffe) != uVar28);
        if ((uVar34 & 1) == 0) goto LAB_002c4bba;
      }
      uVar29 = ~uVar28;
      puVar36 = puVar37 + uVar29 * 6;
      uVar8 = *(undefined4 *)puVar36;
      uVar9 = *(undefined4 *)((long)puVar36 + 4);
      uVar10 = *(undefined4 *)(puVar36 + 1);
      uVar11 = *(undefined4 *)((long)puVar36 + 0xc);
      uVar3 = puVar37[uVar29 * 6 + 2];
      uVar4 = (puVar37 + uVar29 * 6 + 2)[1];
      uVar5 = (puVar37 + uVar29 * 6 + 4)[1];
      puVar35[uVar28 * 6 + 4] = puVar37[uVar29 * 6 + 4];
      (puVar35 + uVar28 * 6 + 4)[1] = uVar5;
      puVar35[uVar28 * 6 + 2] = uVar3;
      (puVar35 + uVar28 * 6 + 2)[1] = uVar4;
      puVar35 = puVar35 + uVar28 * 6;
      *(undefined4 *)puVar35 = uVar8;
      *(undefined4 *)((long)puVar35 + 4) = uVar9;
      *(undefined4 *)(puVar35 + 1) = uVar10;
      *(undefined4 *)((long)puVar35 + 0xc) = uVar11;
    }
LAB_002c4bba:
    if (param_2 == 0) break;
    if (uVar26 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
    }
    FUN_002c4650(param_1 + param_2 * 6,uVar34,param_3,param_4,param_5,&local_68);
    uVar26 = param_2;
    if (param_2 < 0x21) goto LAB_002c467f;
  } while( true );
  if (param_4 < uVar26) {
LAB_002c552b:
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  puVar35 = param_3 + uVar26 * 6;
  uVar34 = 0;
  puVar36 = puVar35;
  puVar37 = param_1;
  while( true ) {
    for (; puVar37 < param_1 + uVar24 * 6; puVar37 = puVar37 + 6) {
      uVar29 = puVar22[2];
      uVar28 = puVar37[2];
      uVar30 = uVar28;
      if (uVar29 < uVar28) {
        uVar30 = uVar29;
      }
      iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar22[1],puVar37[1],uVar30);
      lVar31 = uVar29 - uVar28;
      if (iVar21 != 0) {
        lVar31 = (long)iVar21;
      }
      if (lVar31 == 0) {
        uVar29 = puVar22[5];
        uVar28 = puVar37[5];
        uVar30 = uVar28;
        if (uVar29 < uVar28) {
          uVar30 = uVar29;
        }
        iVar21 = (*(code *)PTR_memcmp_00713af0)(puVar22[4],puVar37[4],uVar30);
        lVar31 = uVar29 - uVar28;
        if (iVar21 != 0) {
          lVar31 = (long)iVar21;
        }
      }
      puVar36 = puVar36 + -6;
      puVar23 = puVar36;
      if (-1 < lVar31) {
        puVar23 = param_3;
      }
      uVar8 = *(undefined4 *)puVar37;
      uVar9 = *(undefined4 *)((long)puVar37 + 4);
      uVar10 = *(undefined4 *)(puVar37 + 1);
      uVar11 = *(undefined4 *)((long)puVar37 + 0xc);
      uVar3 = puVar37[2];
      uVar4 = puVar37[3];
      uVar5 = puVar37[5];
      puVar23[uVar34 * 6 + 4] = puVar37[4];
      (puVar23 + uVar34 * 6 + 4)[1] = uVar5;
      puVar23[uVar34 * 6 + 2] = uVar3;
      (puVar23 + uVar34 * 6 + 2)[1] = uVar4;
      puVar23 = puVar23 + uVar34 * 6;
      *(undefined4 *)puVar23 = uVar8;
      *(undefined4 *)((long)puVar23 + 4) = uVar9;
      *(undefined4 *)(puVar23 + 1) = uVar10;
      *(undefined4 *)((long)puVar23 + 0xc) = uVar11;
      uVar34 = uVar34 + (-1 < lVar31);
    }
    if (uVar24 == uVar26) break;
    puVar36 = puVar36 + -6;
    uVar8 = *(undefined4 *)puVar37;
    uVar9 = *(undefined4 *)((long)puVar37 + 4);
    uVar10 = *(undefined4 *)(puVar37 + 1);
    uVar11 = *(undefined4 *)((long)puVar37 + 0xc);
    uVar3 = puVar37[2];
    uVar4 = puVar37[3];
    uVar5 = puVar37[5];
    param_3[uVar34 * 6 + 4] = puVar37[4];
    (param_3 + uVar34 * 6 + 4)[1] = uVar5;
    param_3[uVar34 * 6 + 2] = uVar3;
    (param_3 + uVar34 * 6 + 2)[1] = uVar4;
    puVar23 = param_3 + uVar34 * 6;
    *(undefined4 *)puVar23 = uVar8;
    *(undefined4 *)((long)puVar23 + 4) = uVar9;
    *(undefined4 *)(puVar23 + 1) = uVar10;
    *(undefined4 *)((long)puVar23 + 0xc) = uVar11;
    uVar34 = uVar34 + 1;
    puVar37 = puVar37 + 6;
    uVar24 = uVar26;
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,uVar34 * 0x30);
  param_2 = uVar26 - uVar34;
  if (param_2 == 0) {
    return;
  }
  param_1 = param_1 + uVar34 * 6;
  if (uVar26 == uVar34 + 1) {
    uVar29 = 0;
  }
  else {
    puVar22 = param_3 + uVar26 * 6 + -6;
    uVar24 = 0;
    puVar36 = param_1;
    do {
      uVar3 = *puVar22;
      uVar4 = puVar22[1];
      uVar5 = puVar22[2];
      uVar6 = puVar22[3];
      uVar19 = puVar22[5];
      puVar36[4] = puVar22[4];
      puVar36[5] = uVar19;
      puVar36[2] = uVar5;
      puVar36[3] = uVar6;
      *puVar36 = uVar3;
      puVar36[1] = uVar4;
      uVar29 = uVar24 + 2;
      uVar24 = uVar24 ^ 0xffffffffffffffe;
      puVar37 = puVar35 + uVar24 * 6;
      uVar8 = *(undefined4 *)((long)puVar37 + 4);
      uVar9 = *(undefined4 *)(puVar37 + 1);
      uVar10 = *(undefined4 *)((long)puVar37 + 0xc);
      puVar23 = puVar35 + uVar24 * 6 + 2;
      uVar11 = *(undefined4 *)puVar23;
      uVar12 = *(undefined4 *)((long)puVar23 + 4);
      uVar13 = *(undefined4 *)(puVar23 + 1);
      uVar14 = *(undefined4 *)((long)puVar23 + 0xc);
      puVar23 = puVar35 + uVar24 * 6 + 4;
      uVar15 = *(undefined4 *)puVar23;
      uVar16 = *(undefined4 *)((long)puVar23 + 4);
      uVar17 = *(undefined4 *)(puVar23 + 1);
      uVar18 = *(undefined4 *)((long)puVar23 + 0xc);
      *(undefined4 *)(puVar36 + 6) = *(undefined4 *)puVar37;
      *(undefined4 *)((long)puVar36 + 0x34) = uVar8;
      *(undefined4 *)(puVar36 + 7) = uVar9;
      *(undefined4 *)((long)puVar36 + 0x3c) = uVar10;
      *(undefined4 *)(puVar36 + 8) = uVar11;
      *(undefined4 *)((long)puVar36 + 0x44) = uVar12;
      *(undefined4 *)(puVar36 + 9) = uVar13;
      *(undefined4 *)((long)puVar36 + 0x4c) = uVar14;
      *(undefined4 *)(puVar36 + 10) = uVar15;
      *(undefined4 *)((long)puVar36 + 0x54) = uVar16;
      *(undefined4 *)(puVar36 + 0xb) = uVar17;
      *(undefined4 *)((long)puVar36 + 0x5c) = uVar18;
      puVar36 = puVar36 + 0xc;
      puVar22 = puVar22 + -0xc;
      uVar24 = uVar29;
    } while ((param_2 & 0xfffffffffffffffe) != uVar29);
    if ((param_2 & 1) == 0) goto LAB_002c4e67;
  }
  uVar24 = ~uVar29;
  puVar36 = puVar35 + uVar24 * 6;
  uVar8 = *(undefined4 *)puVar36;
  uVar9 = *(undefined4 *)((long)puVar36 + 4);
  uVar10 = *(undefined4 *)(puVar36 + 1);
  uVar11 = *(undefined4 *)((long)puVar36 + 0xc);
  puVar36 = puVar35 + uVar24 * 6 + 2;
  uVar12 = *(undefined4 *)puVar36;
  uVar13 = *(undefined4 *)((long)puVar36 + 4);
  uVar14 = *(undefined4 *)(puVar36 + 1);
  uVar15 = *(undefined4 *)((long)puVar36 + 0xc);
  puVar35 = puVar35 + uVar24 * 6 + 4;
  uVar16 = *(undefined4 *)((long)puVar35 + 4);
  uVar17 = *(undefined4 *)(puVar35 + 1);
  uVar18 = *(undefined4 *)((long)puVar35 + 0xc);
  puVar36 = param_1 + uVar29 * 6 + 4;
  *(undefined4 *)puVar36 = *(undefined4 *)puVar35;
  *(undefined4 *)((long)puVar36 + 4) = uVar16;
  *(undefined4 *)(puVar36 + 1) = uVar17;
  *(undefined4 *)((long)puVar36 + 0xc) = uVar18;
  puVar35 = param_1 + uVar29 * 6 + 2;
  *(undefined4 *)puVar35 = uVar12;
  *(undefined4 *)((long)puVar35 + 4) = uVar13;
  *(undefined4 *)(puVar35 + 1) = uVar14;
  *(undefined4 *)((long)puVar35 + 0xc) = uVar15;
  puVar35 = param_1 + uVar29 * 6;
  *(undefined4 *)puVar35 = uVar8;
  *(undefined4 *)((long)puVar35 + 4) = uVar9;
  *(undefined4 *)(puVar35 + 1) = uVar10;
  *(undefined4 *)((long)puVar35 + 0xc) = uVar11;
LAB_002c4e67:
  if (uVar26 < uVar34) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar34,uVar26,uVar26,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  local_98 = 0;
  if (param_2 < 0x21) goto LAB_002c467f;
  goto LAB_002c46de;
}

