// FUN_002c3af0

void FUN_002c3af0(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4,int param_5,
                 long param_6)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  int iVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  code *pcVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  bool bVar27;
  undefined8 *local_b0;
  undefined8 *local_a8;
  long local_a0;
  long local_60;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_a8 = param_1;
  if (param_2 < 0x21) {
LAB_002c3b21:
    if (1 < param_2) {
      uVar20 = param_2 >> 1;
      puVar22 = local_a8 + uVar20 * 3;
      puVar17 = param_3 + uVar20 * 3;
      if (param_2 < 8) {
        param_3[2] = local_a8[2];
        uVar5 = local_a8[1];
        *param_3 = *local_a8;
        param_3[1] = uVar5;
        puVar17[2] = puVar22[2];
        uVar7 = *(undefined4 *)((long)puVar22 + 4);
        uVar8 = *(undefined4 *)(puVar22 + 1);
        uVar9 = *(undefined4 *)((long)puVar22 + 0xc);
        *(undefined4 *)puVar17 = *(undefined4 *)puVar22;
        *(undefined4 *)((long)puVar17 + 4) = uVar7;
        *(undefined4 *)(puVar17 + 1) = uVar8;
        *(undefined4 *)((long)puVar17 + 0xc) = uVar9;
        uVar12 = 1;
      }
      else {
        FUN_002b2910(local_a8,param_3);
        FUN_002b2910(puVar22,puVar17);
        uVar12 = 4;
      }
      if (uVar12 < uVar20) {
        local_b0 = (undefined8 *)((ulong)(uint)((int)uVar12 * 8) * 3);
        uVar24 = uVar12;
        do {
          puVar13 = local_a8 + uVar24 * 3;
          uVar7 = *(undefined4 *)((long)puVar13 + 4);
          uVar8 = *(undefined4 *)(puVar13 + 1);
          uVar9 = *(undefined4 *)((long)puVar13 + 0xc);
          puVar19 = param_3 + uVar24 * 3;
          *(undefined4 *)puVar19 = *(undefined4 *)puVar13;
          *(undefined4 *)((long)puVar19 + 4) = uVar7;
          *(undefined4 *)(puVar19 + 1) = uVar8;
          *(undefined4 *)((long)puVar19 + 0xc) = uVar9;
          uVar15 = local_a8[uVar24 * 3 + 2];
          param_3[uVar24 * 3 + 2] = uVar15;
          uVar5 = param_3[uVar24 * 3 + 1];
          uVar16 = param_3[uVar24 * 3 + -1];
          uVar18 = uVar16;
          if (uVar15 < uVar16) {
            uVar18 = uVar15;
          }
          iVar11 = (*(code *)PTR_memcmp_00713af0)(uVar5,param_3[uVar24 * 3 + -2],uVar18);
          lVar21 = uVar15 - uVar16;
          if (iVar11 != 0) {
            lVar21 = (long)iVar11;
          }
          if (lVar21 < 0) {
            uVar6 = param_3[uVar24 * 3];
            puVar13 = local_b0;
            do {
              lVar21 = (long)puVar13;
              *(undefined8 *)((long)param_3 + lVar21 + 0x10) =
                   *(undefined8 *)((long)param_3 + lVar21 + -8);
              puVar3 = (undefined4 *)((long)param_3 + lVar21 + -0x18);
              uVar7 = puVar3[1];
              uVar8 = puVar3[2];
              uVar9 = puVar3[3];
              puVar2 = (undefined4 *)((long)param_3 + lVar21);
              *puVar2 = *puVar3;
              puVar2[1] = uVar7;
              puVar2[2] = uVar8;
              puVar2[3] = uVar9;
              if (lVar21 == 0x18) {
                puVar13 = param_3;
                goto LAB_002c4222;
              }
              uVar16 = *(ulong *)((long)param_3 + lVar21 + -0x20);
              uVar18 = uVar16;
              if (uVar15 < uVar16) {
                uVar18 = uVar15;
              }
              iVar11 = (*(code *)PTR_memcmp_00713af0)
                                 (uVar5,*(undefined8 *)((long)param_3 + lVar21 + -0x28),uVar18);
              lVar25 = uVar15 - uVar16;
              if (iVar11 != 0) {
                lVar25 = (long)iVar11;
              }
              puVar13 = (undefined8 *)(lVar21 + -0x18);
            } while (lVar25 < 0);
            puVar13 = (undefined8 *)(lVar21 + -0x18 + (long)param_3);
LAB_002c4222:
            *puVar13 = uVar6;
            *(undefined8 *)((long)param_3 + lVar21 + -0x10) = uVar5;
            *(ulong *)((long)param_3 + lVar21 + -8) = uVar15;
          }
          uVar24 = uVar24 + 1;
          local_b0 = (undefined8 *)((long)local_b0 + 0x18);
        } while (uVar24 != uVar20);
      }
      if (uVar12 < param_2 - uVar20) {
        local_a0 = (ulong)(uint)((int)uVar12 * 8) * 3;
        do {
          puVar13 = puVar22 + uVar12 * 3;
          uVar7 = *(undefined4 *)((long)puVar13 + 4);
          uVar8 = *(undefined4 *)(puVar13 + 1);
          uVar9 = *(undefined4 *)((long)puVar13 + 0xc);
          puVar19 = puVar17 + uVar12 * 3;
          *(undefined4 *)puVar19 = *(undefined4 *)puVar13;
          *(undefined4 *)((long)puVar19 + 4) = uVar7;
          *(undefined4 *)(puVar19 + 1) = uVar8;
          *(undefined4 *)((long)puVar19 + 0xc) = uVar9;
          uVar24 = puVar22[uVar12 * 3 + 2];
          puVar17[uVar12 * 3 + 2] = uVar24;
          uVar5 = puVar17[uVar12 * 3 + 1];
          uVar15 = puVar17[uVar12 * 3 + -1];
          uVar16 = uVar15;
          if (uVar24 < uVar15) {
            uVar16 = uVar24;
          }
          iVar11 = (*(code *)PTR_memcmp_00713af0)(uVar5,puVar17[uVar12 * 3 + -2],uVar16);
          puVar10 = PTR_memcmp_00713af0;
          lVar21 = uVar24 - uVar15;
          if (iVar11 != 0) {
            lVar21 = (long)iVar11;
          }
          if (lVar21 < 0) {
            uVar6 = puVar17[uVar12 * 3];
            lVar21 = local_a0;
            do {
              lVar25 = lVar21;
              *(undefined8 *)((long)puVar17 + lVar25 + 0x10) =
                   *(undefined8 *)((long)puVar17 + lVar25 + -8);
              puVar3 = (undefined4 *)((long)puVar17 + lVar25 + -0x18);
              uVar7 = puVar3[1];
              uVar8 = puVar3[2];
              uVar9 = puVar3[3];
              puVar2 = (undefined4 *)((long)puVar17 + lVar25);
              *puVar2 = *puVar3;
              puVar2[1] = uVar7;
              puVar2[2] = uVar8;
              puVar2[3] = uVar9;
              if (lVar25 == 0x18) {
                puVar13 = puVar17;
                goto LAB_002c4349;
              }
              uVar15 = *(ulong *)((long)puVar17 + lVar25 + -0x20);
              uVar16 = uVar15;
              if (uVar24 < uVar15) {
                uVar16 = uVar24;
              }
              iVar11 = (*(code *)puVar10)(uVar5,*(undefined8 *)((long)puVar17 + lVar25 + -0x28),
                                          uVar16);
              lVar26 = uVar24 - uVar15;
              if (iVar11 != 0) {
                lVar26 = (long)iVar11;
              }
              lVar21 = lVar25 + -0x18;
            } while (lVar26 < 0);
            puVar13 = (undefined8 *)(lVar25 + -0x18 + (long)puVar17);
LAB_002c4349:
            *puVar13 = uVar6;
            *(undefined8 *)((long)puVar17 + lVar25 + -0x10) = uVar5;
            *(ulong *)((long)puVar17 + lVar25 + -8) = uVar24;
          }
          uVar12 = uVar12 + 1;
          local_a0 = local_a0 + 0x18;
        } while (uVar12 != param_2 - uVar20);
      }
      puVar19 = local_a8 + param_2 * 3 + -3;
      puVar22 = param_3 + param_2 * 3 + -3;
      puVar13 = puVar17 + -3;
      local_b0 = local_a8;
      puVar14 = local_b0;
      do {
        local_b0 = puVar14;
        uVar12 = puVar17[2];
        uVar24 = param_3[2];
        uVar15 = uVar24;
        if (uVar12 < uVar24) {
          uVar15 = uVar12;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)(puVar17[1],param_3[1],uVar15);
        lVar21 = uVar12 - uVar24;
        if (iVar11 != 0) {
          lVar21 = (long)iVar11;
        }
        puVar14 = puVar17;
        if (-1 < lVar21) {
          puVar14 = param_3;
        }
        uVar7 = *(undefined4 *)((long)puVar14 + 4);
        uVar8 = *(undefined4 *)(puVar14 + 1);
        uVar9 = *(undefined4 *)((long)puVar14 + 0xc);
        *(undefined4 *)local_b0 = *(undefined4 *)puVar14;
        *(undefined4 *)((long)local_b0 + 4) = uVar7;
        *(undefined4 *)(local_b0 + 1) = uVar8;
        *(undefined4 *)((long)local_b0 + 0xc) = uVar9;
        local_b0[2] = puVar14[2];
        puVar17 = puVar17 + (lVar21 >> 0x3f) * -3;
        param_3 = param_3 + (ulong)(-1 < lVar21) * 3;
        uVar12 = puVar22[2];
        uVar24 = puVar13[2];
        uVar15 = uVar24;
        if (uVar12 < uVar24) {
          uVar15 = uVar12;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)(puVar22[1],puVar13[1],uVar15);
        lVar21 = uVar12 - uVar24;
        if (iVar11 != 0) {
          lVar21 = (long)iVar11;
        }
        puVar14 = puVar13;
        if (-1 < lVar21) {
          puVar14 = puVar22;
        }
        uVar7 = *(undefined4 *)((long)puVar14 + 4);
        uVar8 = *(undefined4 *)(puVar14 + 1);
        uVar9 = *(undefined4 *)((long)puVar14 + 0xc);
        *(undefined4 *)puVar19 = *(undefined4 *)puVar14;
        *(undefined4 *)((long)puVar19 + 4) = uVar7;
        *(undefined4 *)(puVar19 + 1) = uVar8;
        *(undefined4 *)((long)puVar19 + 0xc) = uVar9;
        puVar19[2] = puVar14[2];
        puVar22 = puVar22 + (ulong)(-1 < lVar21) * -3;
        puVar13 = puVar13 + (lVar21 >> 0x3f) * 3;
        puVar19 = puVar19 + -3;
        uVar20 = uVar20 - 1;
        puVar14 = local_b0 + 3;
      } while (uVar20 != 0);
      if ((param_2 & 1) != 0) {
        bVar27 = param_3 < puVar13 + 3;
        puVar19 = puVar17;
        if (bVar27) {
          puVar19 = param_3;
        }
        local_b0[5] = puVar19[2];
        uVar7 = *(undefined4 *)((long)puVar19 + 4);
        uVar8 = *(undefined4 *)(puVar19 + 1);
        uVar9 = *(undefined4 *)((long)puVar19 + 0xc);
        *(undefined4 *)(local_b0 + 3) = *(undefined4 *)puVar19;
        *(undefined4 *)((long)local_b0 + 0x1c) = uVar7;
        *(undefined4 *)(local_b0 + 4) = uVar8;
        *(undefined4 *)((long)local_b0 + 0x24) = uVar9;
        param_3 = param_3 + (ulong)bVar27 * 3;
        puVar17 = puVar17 + (ulong)!bVar27 * 3;
      }
      if ((param_3 != puVar13 + 3) || (puVar17 != puVar22 + 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002c45f0 to 002c45f4 has its CatchHandler @ 002c4621 */
        FUN_0065cd70();
      }
    }
    return;
  }
  pcVar23 = (code *)PTR_memcmp_00713af0;
  local_60 = param_6;
LAB_002c3b88:
  uVar20 = param_2;
  do {
    if (param_5 == 0) {
      FUN_002b8920(local_a8,uVar20,param_3,param_4,1);
      return;
    }
    puVar17 = local_a8 + (uVar20 >> 3) * 0xc;
    puVar22 = local_a8 + (uVar20 >> 3) * 0x15;
    if (uVar20 < 0x40) {
      uVar5 = local_a8[1];
      uVar12 = local_a8[2];
      uVar6 = puVar17[1];
      uVar24 = puVar17[2];
      uVar15 = uVar24;
      if (uVar12 < uVar24) {
        uVar15 = uVar12;
      }
      iVar11 = (*pcVar23)(uVar5,uVar6,uVar15);
      uVar15 = uVar12 - uVar24;
      if (iVar11 != 0) {
        uVar15 = (long)iVar11;
      }
      uVar4 = puVar22[1];
      uVar16 = puVar22[2];
      uVar18 = uVar12;
      if (uVar16 <= uVar12) {
        uVar18 = uVar16;
      }
      iVar11 = (*pcVar23)(uVar5,uVar4,uVar18);
      uVar12 = uVar12 - uVar16;
      if (iVar11 != 0) {
        uVar12 = (long)iVar11;
      }
      puVar13 = local_a8;
      if (-1 < (long)(uVar12 ^ uVar15)) {
        uVar12 = uVar16;
        if (uVar24 < uVar16) {
          uVar12 = uVar24;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)(uVar6,uVar4,uVar12);
        uVar12 = uVar24 - uVar16;
        if (iVar11 != 0) {
          uVar12 = (long)iVar11;
        }
        puVar13 = puVar17;
        if ((long)(uVar12 ^ uVar15) < 0) {
          puVar13 = puVar22;
        }
      }
    }
    else {
      puVar13 = (undefined8 *)FUN_002afea0(local_a8,puVar17,puVar22);
    }
    param_5 = param_5 + -1;
    uVar12 = ((ulong)((long)puVar13 - (long)local_a8) >> 3) * -0x5555555555555555;
    local_38 = puVar13[2];
    local_48 = *(undefined4 *)puVar13;
    uStack_44 = *(undefined4 *)((long)puVar13 + 4);
    uStack_40 = *(undefined4 *)(puVar13 + 1);
    uStack_3c = *(undefined4 *)((long)puVar13 + 0xc);
    if (local_60 != 0) {
      uVar24 = *(ulong *)(local_60 + 0x10);
      uVar15 = puVar13[2];
      uVar16 = uVar15;
      if (uVar24 < uVar15) {
        uVar16 = uVar24;
      }
      iVar11 = (*(code *)PTR_memcmp_00713af0)(*(undefined8 *)(local_60 + 8),puVar13[1],uVar16);
      lVar21 = uVar24 - uVar15;
      if (iVar11 != 0) {
        lVar21 = (long)iVar11;
      }
      if (-1 < lVar21) break;
    }
    if (param_4 < uVar20) goto LAB_002c45f5;
    puVar22 = param_3 + uVar20 * 3;
    param_2 = 0;
    uVar24 = uVar12;
    puVar17 = puVar22;
    puVar19 = local_a8;
    while( true ) {
      for (; puVar19 < local_a8 + uVar24 * 3; puVar19 = puVar19 + 3) {
        uVar15 = puVar19[2];
        uVar16 = puVar13[2];
        uVar18 = uVar16;
        if (uVar15 < uVar16) {
          uVar18 = uVar15;
        }
        iVar11 = (*(code *)PTR_memcmp_00713af0)(puVar19[1],puVar13[1],uVar18);
        lVar21 = uVar15 - uVar16;
        if (iVar11 != 0) {
          lVar21 = (long)iVar11;
        }
        puVar17 = puVar17 + -3;
        puVar14 = puVar17;
        if (lVar21 < 0) {
          puVar14 = param_3;
        }
        uVar7 = *(undefined4 *)((long)puVar19 + 4);
        uVar8 = *(undefined4 *)(puVar19 + 1);
        uVar9 = *(undefined4 *)((long)puVar19 + 0xc);
        puVar1 = puVar14 + param_2 * 3;
        *(undefined4 *)puVar1 = *(undefined4 *)puVar19;
        *(undefined4 *)((long)puVar1 + 4) = uVar7;
        *(undefined4 *)(puVar1 + 1) = uVar8;
        *(undefined4 *)((long)puVar1 + 0xc) = uVar9;
        puVar14[param_2 * 3 + 2] = puVar19[2];
        param_2 = param_2 - (lVar21 >> 0x3f);
      }
      if (uVar24 == uVar20) break;
      puVar17[param_2 * 3 + -1] = puVar19[2];
      uVar7 = *(undefined4 *)((long)puVar19 + 4);
      uVar8 = *(undefined4 *)(puVar19 + 1);
      uVar9 = *(undefined4 *)((long)puVar19 + 0xc);
      puVar14 = puVar17 + param_2 * 3 + -3;
      *(undefined4 *)puVar14 = *(undefined4 *)puVar19;
      *(undefined4 *)((long)puVar14 + 4) = uVar7;
      *(undefined4 *)(puVar14 + 1) = uVar8;
      *(undefined4 *)((long)puVar14 + 0xc) = uVar9;
      puVar17 = puVar17 + -3;
      puVar19 = puVar19 + 3;
      uVar24 = uVar20;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_a8,param_3,param_2 * 0x18);
    uVar24 = uVar20 - param_2;
    if (uVar24 != 0) {
      puVar17 = local_a8 + param_2 * 3;
      if (uVar20 == param_2 + 1) {
        uVar16 = 0;
      }
      else {
        puVar19 = param_3 + uVar20 * 3 + -3;
        uVar15 = 0;
        puVar14 = puVar17;
        do {
          puVar14[2] = puVar19[2];
          uVar5 = puVar19[1];
          *puVar14 = *puVar19;
          puVar14[1] = uVar5;
          uVar16 = uVar15 + 2;
          puVar1 = puVar22 + (uVar15 ^ 0x1ffffffffffffffe) * 3;
          uVar7 = *(undefined4 *)((long)puVar1 + 4);
          uVar8 = *(undefined4 *)(puVar1 + 1);
          uVar9 = *(undefined4 *)((long)puVar1 + 0xc);
          *(undefined4 *)(puVar14 + 3) = *(undefined4 *)puVar1;
          *(undefined4 *)((long)puVar14 + 0x1c) = uVar7;
          *(undefined4 *)(puVar14 + 4) = uVar8;
          *(undefined4 *)((long)puVar14 + 0x24) = uVar9;
          puVar14[5] = puVar22[(uVar15 ^ 0x1ffffffffffffffe) * 3 + 2];
          puVar14 = puVar14 + 6;
          puVar19 = puVar19 + -6;
          uVar15 = uVar16;
        } while ((uVar24 & 0xfffffffffffffffe) != uVar16);
        if ((uVar24 & 1) == 0) goto LAB_002c3f21;
      }
      puVar17[uVar16 * 3 + 2] = puVar22[~uVar16 * 3 + 2];
      puVar22 = puVar22 + ~uVar16 * 3;
      uVar7 = *(undefined4 *)((long)puVar22 + 4);
      uVar8 = *(undefined4 *)(puVar22 + 1);
      uVar9 = *(undefined4 *)((long)puVar22 + 0xc);
      puVar17 = puVar17 + uVar16 * 3;
      *(undefined4 *)puVar17 = *(undefined4 *)puVar22;
      *(undefined4 *)((long)puVar17 + 4) = uVar7;
      *(undefined4 *)(puVar17 + 1) = uVar8;
      *(undefined4 *)((long)puVar17 + 0xc) = uVar9;
    }
LAB_002c3f21:
    if (param_2 == 0) break;
    if (uVar20 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
    }
    FUN_002c3af0(local_a8 + param_2 * 3,uVar24,param_3,param_4,param_5,&local_48);
    uVar20 = param_2;
    pcVar23 = (code *)PTR_memcmp_00713af0;
    if (param_2 < 0x21) goto LAB_002c3b21;
  } while( true );
  if (param_4 < uVar20) {
LAB_002c45f5:
                    /* WARNING: Does not return */
    pcVar23 = (code *)invalidInstructionException();
    (*pcVar23)();
  }
  puVar22 = param_3 + uVar20 * 3;
  uVar24 = 0;
  puVar17 = puVar22;
  puVar19 = local_a8;
  while( true ) {
    for (; puVar19 < local_a8 + uVar12 * 3; puVar19 = puVar19 + 3) {
      uVar15 = puVar19[2];
      uVar16 = puVar13[2];
      uVar18 = uVar15;
      if (uVar16 < uVar15) {
        uVar18 = uVar16;
      }
      iVar11 = (*(code *)PTR_memcmp_00713af0)(puVar13[1],puVar19[1],uVar18);
      lVar21 = uVar16 - uVar15;
      if (iVar11 != 0) {
        lVar21 = (long)iVar11;
      }
      puVar17 = puVar17 + -3;
      puVar14 = puVar17;
      if (-1 < lVar21) {
        puVar14 = param_3;
      }
      uVar7 = *(undefined4 *)((long)puVar19 + 4);
      uVar8 = *(undefined4 *)(puVar19 + 1);
      uVar9 = *(undefined4 *)((long)puVar19 + 0xc);
      puVar1 = puVar14 + uVar24 * 3;
      *(undefined4 *)puVar1 = *(undefined4 *)puVar19;
      *(undefined4 *)((long)puVar1 + 4) = uVar7;
      *(undefined4 *)(puVar1 + 1) = uVar8;
      *(undefined4 *)((long)puVar1 + 0xc) = uVar9;
      puVar14[uVar24 * 3 + 2] = puVar19[2];
      uVar24 = (-1 < lVar21) + uVar24;
    }
    if (uVar12 == uVar20) break;
    puVar17 = puVar17 + -3;
    param_3[uVar24 * 3 + 2] = puVar19[2];
    uVar7 = *(undefined4 *)((long)puVar19 + 4);
    uVar8 = *(undefined4 *)(puVar19 + 1);
    uVar9 = *(undefined4 *)((long)puVar19 + 0xc);
    puVar14 = param_3 + uVar24 * 3;
    *(undefined4 *)puVar14 = *(undefined4 *)puVar19;
    *(undefined4 *)((long)puVar14 + 4) = uVar7;
    *(undefined4 *)(puVar14 + 1) = uVar8;
    *(undefined4 *)((long)puVar14 + 0xc) = uVar9;
    uVar24 = uVar24 + 1;
    puVar19 = puVar19 + 3;
    uVar12 = uVar20;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_a8,param_3,uVar24 * 0x18);
  pcVar23 = (code *)PTR_memcmp_00713af0;
  param_2 = uVar20 - uVar24;
  if (param_2 == 0) {
    return;
  }
  local_a8 = local_a8 + uVar24 * 3;
  if (uVar20 == uVar24 + 1) {
    uVar15 = 0;
  }
  else {
    puVar17 = param_3 + uVar20 * 3 + -3;
    uVar12 = 0;
    puVar13 = local_a8;
    do {
      puVar13[2] = puVar17[2];
      uVar5 = puVar17[1];
      *puVar13 = *puVar17;
      puVar13[1] = uVar5;
      uVar15 = uVar12 + 2;
      puVar19 = puVar22 + (uVar12 ^ 0x1ffffffffffffffe) * 3;
      uVar7 = *(undefined4 *)((long)puVar19 + 4);
      uVar8 = *(undefined4 *)(puVar19 + 1);
      uVar9 = *(undefined4 *)((long)puVar19 + 0xc);
      *(undefined4 *)(puVar13 + 3) = *(undefined4 *)puVar19;
      *(undefined4 *)((long)puVar13 + 0x1c) = uVar7;
      *(undefined4 *)(puVar13 + 4) = uVar8;
      *(undefined4 *)((long)puVar13 + 0x24) = uVar9;
      puVar13[5] = puVar22[(uVar12 ^ 0x1ffffffffffffffe) * 3 + 2];
      puVar13 = puVar13 + 6;
      puVar17 = puVar17 + -6;
      uVar12 = uVar15;
    } while ((param_2 & 0xfffffffffffffffe) != uVar15);
    if ((param_2 & 1) == 0) goto LAB_002c4179;
  }
  local_a8[uVar15 * 3 + 2] = puVar22[~uVar15 * 3 + 2];
  puVar22 = puVar22 + ~uVar15 * 3;
  uVar7 = *(undefined4 *)((long)puVar22 + 4);
  uVar8 = *(undefined4 *)(puVar22 + 1);
  uVar9 = *(undefined4 *)((long)puVar22 + 0xc);
  puVar17 = local_a8 + uVar15 * 3;
  *(undefined4 *)puVar17 = *(undefined4 *)puVar22;
  *(undefined4 *)((long)puVar17 + 4) = uVar7;
  *(undefined4 *)(puVar17 + 1) = uVar8;
  *(undefined4 *)((long)puVar17 + 0xc) = uVar9;
LAB_002c4179:
  if (uVar20 < uVar24) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar24,uVar20,uVar20,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  local_60 = 0;
  if (param_2 < 0x21) goto LAB_002c3b21;
  goto LAB_002c3b88;
}

