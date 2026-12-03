// FUN_002bda80

void FUN_002bda80(ulong param_1,ulong param_2,undefined8 *param_3,ulong param_4,int param_5,
                 long param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *puVar13;
  int iVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  code *pcVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  bool bVar30;
  long local_158;
  ulong local_150;
  long local_148;
  long local_120;
  undefined1 local_f8 [200];
  
  if (param_2 < 0x21) {
LAB_002be160:
    puVar13 = PTR_memcpy_00713ae8;
    if (1 < param_2) {
      uVar28 = param_2 >> 1;
      lVar18 = param_1 + uVar28 * 200;
      puVar24 = param_3 + uVar28 * 0x19;
      if (param_2 < 8) {
        (*(code *)PTR_memcpy_00713ae8)(param_3,param_1,200);
        (*(code *)puVar13)(puVar24,lVar18,200);
        uVar17 = 1;
      }
      else {
        FUN_002b0910(param_1,param_3);
        FUN_002b0910(lVar18,puVar24);
        uVar17 = 4;
      }
      if (uVar17 < uVar28) {
        local_148 = uVar17 * 200;
        uVar25 = uVar17;
        do {
          puVar20 = (undefined8 *)(param_1 + uVar25 * 200);
          (*(code *)PTR_memcpy_00713ae8)(param_3 + uVar25 * 0x19,puVar20,200);
          uVar2 = param_3[uVar25 * 0x19 + 7];
          uVar23 = param_3[uVar25 * 0x19 + 8];
          uVar27 = param_3[uVar25 * 0x19 + -0x11];
          uVar22 = uVar27;
          if (uVar23 <= uVar27) {
            uVar22 = uVar23;
          }
          iVar14 = (*(code *)PTR_memcmp_00713af0)(param_3[uVar25 * 0x19 + -0x12],uVar2,uVar22);
          lVar29 = uVar27 - uVar23;
          if (iVar14 != 0) {
            lVar29 = (long)iVar14;
          }
          if (lVar29 < 0) {
            lVar29 = local_148;
            do {
              lVar1 = lVar29 + (long)param_3;
              (*(code *)PTR_memcpy_00713ae8)(lVar1,(long)param_3 + lVar29 + -200,200);
              if (lVar29 == 200) {
                puVar15 = param_3;
                goto LAB_002be20b;
              }
              uVar27 = *(ulong *)((long)param_3 + lVar29 + -0x150);
              uVar22 = uVar27;
              if (uVar23 <= uVar27) {
                uVar22 = uVar23;
              }
              iVar14 = (*(code *)PTR_memcmp_00713af0)
                                 (*(undefined8 *)((long)param_3 + lVar29 + -0x158),uVar2,uVar22);
              lVar19 = uVar27 - uVar23;
              if (iVar14 != 0) {
                lVar19 = (long)iVar14;
              }
              lVar29 = lVar29 + -200;
            } while (lVar19 < 0);
            puVar15 = (undefined8 *)(lVar29 + (long)param_3);
LAB_002be20b:
            puVar15[6] = puVar20[6];
            uVar3 = *puVar20;
            uVar4 = puVar20[1];
            uVar9 = puVar20[2];
            uVar10 = puVar20[3];
            uVar11 = puVar20[5];
            puVar15[4] = puVar20[4];
            puVar15[5] = uVar11;
            puVar15[2] = uVar9;
            puVar15[3] = uVar10;
            *puVar15 = uVar3;
            puVar15[1] = uVar4;
            *(undefined8 *)(lVar1 + -0x90) = uVar2;
            *(ulong *)(lVar1 + -0x88) = uVar23;
            uVar2 = puVar20[10];
            uVar3 = puVar20[0xb];
            uVar4 = puVar20[0xc];
            uVar9 = puVar20[0xd];
            uVar10 = puVar20[0xe];
            uVar11 = puVar20[0xf];
            uVar12 = puVar20[0x10];
            *(undefined8 *)(lVar1 + -0x80) = puVar20[9];
            *(undefined8 *)(lVar1 + -0x78) = uVar2;
            *(undefined8 *)(lVar1 + -0x70) = uVar3;
            *(undefined8 *)(lVar1 + -0x68) = uVar4;
            *(undefined8 *)(lVar1 + -0x60) = uVar9;
            *(undefined8 *)(lVar1 + -0x58) = uVar10;
            *(undefined8 *)(lVar1 + -0x50) = uVar11;
            *(undefined8 *)(lVar1 + -0x48) = uVar12;
            uVar2 = puVar20[0x12];
            *(undefined8 *)(lVar1 + -0x40) = puVar20[0x11];
            *(undefined8 *)(lVar1 + -0x38) = uVar2;
            uVar2 = puVar20[0x14];
            *(undefined8 *)(lVar1 + -0x30) = puVar20[0x13];
            *(undefined8 *)(lVar1 + -0x28) = uVar2;
            uVar2 = puVar20[0x16];
            *(undefined8 *)(lVar1 + -0x20) = puVar20[0x15];
            *(undefined8 *)(lVar1 + -0x18) = uVar2;
            uVar6 = *(undefined4 *)((long)puVar20 + 0xbc);
            uVar7 = *(undefined4 *)(puVar20 + 0x18);
            uVar8 = *(undefined4 *)((long)puVar20 + 0xc4);
            *(undefined4 *)(lVar1 + -0x10) = *(undefined4 *)(puVar20 + 0x17);
            *(undefined4 *)(lVar1 + -0xc) = uVar6;
            *(undefined4 *)(lVar1 + -8) = uVar7;
            *(undefined4 *)(lVar1 + -4) = uVar8;
          }
          uVar25 = uVar25 + 1;
          local_148 = local_148 + 200;
        } while (uVar25 != uVar28);
      }
      if (uVar17 < param_2 - uVar28) {
        local_148 = uVar17 * 200;
        do {
          puVar20 = (undefined8 *)(lVar18 + uVar17 * 200);
          (*(code *)PTR_memcpy_00713ae8)(puVar24 + uVar17 * 0x19,puVar20,200);
          uVar2 = puVar24[uVar17 * 0x19 + 7];
          uVar25 = puVar24[uVar17 * 0x19 + 8];
          uVar23 = puVar24[uVar17 * 0x19 + -0x11];
          uVar27 = uVar23;
          if (uVar25 <= uVar23) {
            uVar27 = uVar25;
          }
          iVar14 = (*(code *)PTR_memcmp_00713af0)(puVar24[uVar17 * 0x19 + -0x12],uVar2,uVar27);
          lVar29 = uVar23 - uVar25;
          if (iVar14 != 0) {
            lVar29 = (long)iVar14;
          }
          if (lVar29 < 0) {
            lVar29 = local_148;
            do {
              lVar1 = (long)puVar24 + lVar29;
              (*(code *)PTR_memcpy_00713ae8)(lVar1,(long)puVar24 + lVar29 + -200,200);
              if (lVar29 == 200) {
                puVar15 = puVar24;
                goto LAB_002be3c2;
              }
              uVar23 = *(ulong *)((long)puVar24 + lVar29 + -0x150);
              uVar27 = uVar23;
              if (uVar25 <= uVar23) {
                uVar27 = uVar25;
              }
              iVar14 = (*(code *)PTR_memcmp_00713af0)
                                 (*(undefined8 *)((long)puVar24 + lVar29 + -0x158),uVar2,uVar27);
              lVar19 = uVar23 - uVar25;
              if (iVar14 != 0) {
                lVar19 = (long)iVar14;
              }
              lVar29 = lVar29 + -200;
            } while (lVar19 < 0);
            puVar15 = (undefined8 *)(lVar29 + (long)puVar24);
LAB_002be3c2:
            puVar15[6] = puVar20[6];
            uVar3 = *puVar20;
            uVar4 = puVar20[1];
            uVar9 = puVar20[2];
            uVar10 = puVar20[3];
            uVar11 = puVar20[5];
            puVar15[4] = puVar20[4];
            puVar15[5] = uVar11;
            puVar15[2] = uVar9;
            puVar15[3] = uVar10;
            *puVar15 = uVar3;
            puVar15[1] = uVar4;
            *(undefined8 *)(lVar1 + -0x90) = uVar2;
            *(ulong *)(lVar1 + -0x88) = uVar25;
            uVar2 = puVar20[10];
            uVar3 = puVar20[0xb];
            uVar4 = puVar20[0xc];
            uVar9 = puVar20[0xd];
            uVar10 = puVar20[0xe];
            uVar11 = puVar20[0xf];
            uVar12 = puVar20[0x10];
            *(undefined8 *)(lVar1 + -0x80) = puVar20[9];
            *(undefined8 *)(lVar1 + -0x78) = uVar2;
            *(undefined8 *)(lVar1 + -0x70) = uVar3;
            *(undefined8 *)(lVar1 + -0x68) = uVar4;
            *(undefined8 *)(lVar1 + -0x60) = uVar9;
            *(undefined8 *)(lVar1 + -0x58) = uVar10;
            *(undefined8 *)(lVar1 + -0x50) = uVar11;
            *(undefined8 *)(lVar1 + -0x48) = uVar12;
            uVar2 = puVar20[0x12];
            *(undefined8 *)(lVar1 + -0x40) = puVar20[0x11];
            *(undefined8 *)(lVar1 + -0x38) = uVar2;
            uVar2 = puVar20[0x14];
            *(undefined8 *)(lVar1 + -0x30) = puVar20[0x13];
            *(undefined8 *)(lVar1 + -0x28) = uVar2;
            uVar2 = puVar20[0x16];
            *(undefined8 *)(lVar1 + -0x20) = puVar20[0x15];
            *(undefined8 *)(lVar1 + -0x18) = uVar2;
            uVar6 = *(undefined4 *)((long)puVar20 + 0xbc);
            uVar7 = *(undefined4 *)(puVar20 + 0x18);
            uVar8 = *(undefined4 *)((long)puVar20 + 0xc4);
            *(undefined4 *)(lVar1 + -0x10) = *(undefined4 *)(puVar20 + 0x17);
            *(undefined4 *)(lVar1 + -0xc) = uVar6;
            *(undefined4 *)(lVar1 + -8) = uVar7;
            *(undefined4 *)(lVar1 + -4) = uVar8;
          }
          uVar17 = uVar17 + 1;
          local_148 = local_148 + 200;
        } while (uVar17 != param_2 - uVar28);
      }
      local_158 = param_1 + param_2 * 200;
      puVar15 = param_3 + param_2 * 0x19 + -0x19;
      puVar20 = puVar24 + -0x19;
      local_150 = param_1;
      do {
        local_158 = local_158 + -200;
        uVar17 = puVar24[8];
        uVar25 = param_3[8];
        uVar23 = uVar17;
        if (uVar25 < uVar17) {
          uVar23 = uVar25;
        }
        iVar14 = (*(code *)PTR_memcmp_00713af0)(param_3[7],puVar24[7],uVar23);
        lVar18 = uVar25 - uVar17;
        if (iVar14 != 0) {
          lVar18 = (long)iVar14;
        }
        puVar21 = puVar24;
        if (-1 < lVar18) {
          puVar21 = param_3;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_150,puVar21,200);
        puVar24 = puVar24 + (lVar18 >> 0x3f) * -0x19;
        param_3 = param_3 + (ulong)(-1 < lVar18) * 0x19;
        local_150 = local_150 + 200;
        uVar17 = puVar15[8];
        uVar25 = puVar20[8];
        uVar23 = uVar17;
        if (uVar25 < uVar17) {
          uVar23 = uVar25;
        }
        iVar14 = (*(code *)PTR_memcmp_00713af0)(puVar20[7],puVar15[7],uVar23);
        lVar18 = uVar25 - uVar17;
        if (iVar14 != 0) {
          lVar18 = (long)iVar14;
        }
        puVar21 = puVar20;
        if (-1 < lVar18) {
          puVar21 = puVar15;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_158,puVar21,200);
        puVar15 = puVar15 + (ulong)(-1 < lVar18) * -0x19;
        puVar20 = puVar20 + (lVar18 >> 0x3f) * 0x19;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
      if ((param_2 & 1) != 0) {
        bVar30 = param_3 < puVar20 + 0x19;
        puVar21 = puVar24;
        if (bVar30) {
          puVar21 = param_3;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_150,puVar21,200);
        param_3 = param_3 + (ulong)bVar30 * 0x19;
        puVar24 = puVar24 + (ulong)!bVar30 * 0x19;
      }
      if ((param_3 != puVar20 + 0x19) || (puVar24 != puVar15 + 0x19)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002be767 to 002be76b has its CatchHandler @ 002be79b */
        FUN_0065cd70();
      }
    }
    return;
  }
  local_120 = param_6;
LAB_002bdac6:
  uVar28 = param_2;
  do {
    puVar13 = PTR_memcmp_00713af0;
    if (param_5 == 0) {
      FUN_002b5a70(param_1,uVar28,param_3,param_4,1);
      return;
    }
    uVar25 = (uVar28 >> 3) * 800 + param_1;
    uVar17 = (uVar28 >> 3) * 0x578 + param_1;
    if (uVar28 < 0x40) {
      uVar2 = *(undefined8 *)(param_1 + 0x38);
      uVar23 = *(ulong *)(param_1 + 0x40);
      uVar3 = *(undefined8 *)(uVar25 + 0x38);
      uVar27 = *(ulong *)(uVar25 + 0x40);
      uVar22 = uVar23;
      if (uVar27 < uVar23) {
        uVar22 = uVar27;
      }
      iVar14 = (*(code *)PTR_memcmp_00713af0)(uVar3,uVar2,uVar22);
      uVar22 = uVar27 - uVar23;
      if (iVar14 != 0) {
        uVar22 = (long)iVar14;
      }
      uVar4 = *(undefined8 *)(uVar17 + 0x38);
      uVar5 = *(ulong *)(uVar17 + 0x40);
      uVar16 = uVar23;
      if (uVar5 < uVar23) {
        uVar16 = uVar5;
      }
      iVar14 = (*(code *)puVar13)(uVar4,uVar2,uVar16);
      uVar16 = uVar5 - uVar23;
      if (iVar14 != 0) {
        uVar16 = (long)iVar14;
      }
      uVar23 = param_1;
      if (-1 < (long)(uVar16 ^ uVar22)) {
        uVar23 = uVar27;
        if (uVar5 < uVar27) {
          uVar23 = uVar5;
        }
        iVar14 = (*(code *)PTR_memcmp_00713af0)(uVar4,uVar3,uVar23);
        uVar27 = uVar5 - uVar27;
        if (iVar14 != 0) {
          uVar27 = (long)iVar14;
        }
        uVar23 = uVar25;
        if ((long)(uVar27 ^ uVar22) < 0) {
          uVar23 = uVar17;
        }
      }
    }
    else {
      uVar23 = FUN_002aeaf0(param_1,uVar25,uVar17);
    }
    param_5 = param_5 + -1;
    uVar17 = (uVar23 - param_1 >> 3) * -0x70a3d70a3d70a3d7;
    (*(code *)PTR_memcpy_00713ae8)(local_f8,uVar23,200);
    if (local_120 != 0) {
      uVar25 = *(ulong *)(local_120 + 0x40);
      uVar27 = *(ulong *)(uVar23 + 0x40);
      uVar22 = uVar25;
      if (uVar27 < uVar25) {
        uVar22 = uVar27;
      }
      iVar14 = (*(code *)PTR_memcmp_00713af0)
                         (*(undefined8 *)(uVar23 + 0x38),*(undefined8 *)(local_120 + 0x38),uVar22);
      lVar18 = uVar27 - uVar25;
      if (iVar14 != 0) {
        lVar18 = (long)iVar14;
      }
      if (-1 < lVar18) break;
    }
    if (param_4 < uVar28) goto LAB_002be76c;
    puVar24 = param_3 + uVar28 * 0x19;
    param_2 = 0;
    uVar25 = param_1;
    puVar20 = puVar24;
    uVar27 = uVar17;
    while( true ) {
      pcVar26 = (code *)PTR_memcpy_00713ae8;
      for (; PTR_memcpy_00713ae8 = pcVar26, uVar25 < uVar27 * 200 + param_1; uVar25 = uVar25 + 200)
      {
        uVar22 = *(ulong *)(uVar25 + 0x40);
        uVar5 = *(ulong *)(uVar23 + 0x40);
        uVar16 = uVar22;
        if (uVar5 < uVar22) {
          uVar16 = uVar5;
        }
        iVar14 = (*(code *)PTR_memcmp_00713af0)
                           (*(undefined8 *)(uVar23 + 0x38),*(undefined8 *)(uVar25 + 0x38),uVar16);
        lVar18 = uVar5 - uVar22;
        if (iVar14 != 0) {
          lVar18 = (long)iVar14;
        }
        puVar20 = puVar20 + -0x19;
        puVar15 = puVar20;
        if (lVar18 < 0) {
          puVar15 = param_3;
        }
        (*(code *)PTR_memcpy_00713ae8)(puVar15 + param_2 * 0x19,uVar25,200);
        param_2 = param_2 - (lVar18 >> 0x3f);
        pcVar26 = (code *)PTR_memcpy_00713ae8;
      }
      if (uVar27 == uVar28) break;
      puVar15 = puVar20 + param_2 * 0x19 + -0x19;
      puVar20 = puVar20 + -0x19;
      (*pcVar26)(puVar15,uVar25,200);
      uVar25 = uVar25 + 200;
      uVar27 = uVar28;
    }
    (*pcVar26)(param_1,param_3);
    uVar25 = uVar28 - param_2;
    if (uVar25 != 0) {
      lVar18 = param_1 + param_2 * 200;
      if (uVar28 == param_2 + 1) {
        uVar22 = 0;
      }
      else {
        puVar20 = param_3 + uVar28 * 0x19 + -0x19;
        lVar29 = lVar18;
        uVar27 = 0;
        do {
          puVar13 = PTR_memcpy_00713ae8;
          (*(code *)PTR_memcpy_00713ae8)(lVar29,puVar20,200);
          uVar22 = uVar27 + 2;
          (*(code *)puVar13)(lVar29 + 200,puVar24 + (uVar27 ^ 0x1ffffffffffffffe) * 0x19,200);
          lVar29 = lVar29 + 400;
          puVar20 = puVar20 + -0x32;
          uVar27 = uVar22;
        } while ((uVar25 & 0xfffffffffffffffe) != uVar22);
        pcVar26 = (code *)PTR_memcpy_00713ae8;
        if ((uVar25 & 1) == 0) goto LAB_002bdeaf;
      }
      (*pcVar26)(lVar18 + uVar22 * 200,puVar24 + ~uVar22 * 0x19,200);
    }
LAB_002bdeaf:
    if (param_2 == 0) break;
    if (uVar28 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
    }
    FUN_002bda80(param_2 * 200 + param_1,uVar25,param_3,param_4,param_5,local_f8);
    uVar28 = param_2;
    if (param_2 < 0x21) goto LAB_002be160;
  } while( true );
  if (param_4 < uVar28) {
LAB_002be76c:
                    /* WARNING: Does not return */
    pcVar26 = (code *)invalidInstructionException();
    (*pcVar26)();
  }
  puVar24 = param_3 + uVar28 * 0x19;
  uVar25 = 0;
  puVar20 = puVar24;
  uVar27 = param_1;
  while( true ) {
    for (; uVar27 < uVar17 * 200 + param_1; uVar27 = uVar27 + 200) {
      uVar22 = *(ulong *)(uVar27 + 0x40);
      uVar5 = *(ulong *)(uVar23 + 0x40);
      uVar16 = uVar5;
      if (uVar22 < uVar5) {
        uVar16 = uVar22;
      }
      iVar14 = (*(code *)PTR_memcmp_00713af0)
                         (*(undefined8 *)(uVar27 + 0x38),*(undefined8 *)(uVar23 + 0x38),uVar16);
      lVar18 = uVar22 - uVar5;
      if (iVar14 != 0) {
        lVar18 = (long)iVar14;
      }
      puVar20 = puVar20 + -0x19;
      puVar15 = puVar20;
      if (-1 < lVar18) {
        puVar15 = param_3;
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar15 + uVar25 * 0x19,uVar27,200);
      uVar25 = (-1 < lVar18) + uVar25;
    }
    if (uVar17 == uVar28) break;
    puVar20 = puVar20 + -0x19;
    (*(code *)PTR_memcpy_00713ae8)(param_3 + uVar25 * 0x19,uVar27,200);
    uVar25 = uVar25 + 1;
    uVar27 = uVar27 + 200;
    uVar17 = uVar28;
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,uVar25 * 200);
  param_2 = uVar28 - uVar25;
  if (param_2 == 0) {
    return;
  }
  param_1 = param_1 + uVar25 * 200;
  if (uVar28 == uVar25 + 1) {
    uVar27 = 0;
  }
  else {
    puVar20 = param_3 + uVar28 * 0x19 + -0x19;
    uVar17 = 0;
    uVar23 = param_1;
    do {
      puVar13 = PTR_memcpy_00713ae8;
      (*(code *)PTR_memcpy_00713ae8)(uVar23,puVar20,200);
      uVar27 = uVar17 + 2;
      (*(code *)puVar13)(uVar23 + 200,puVar24 + (uVar17 ^ 0x1ffffffffffffffe) * 0x19,200);
      uVar23 = uVar23 + 400;
      puVar20 = puVar20 + -0x32;
      uVar17 = uVar27;
    } while ((param_2 & 0xfffffffffffffffe) != uVar27);
    if ((param_2 & 1) == 0) goto LAB_002be112;
  }
  (*(code *)PTR_memcpy_00713ae8)(uVar27 * 200 + param_1,puVar24 + ~uVar27 * 0x19,200);
LAB_002be112:
  if (uVar28 < uVar25) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar25,uVar28,uVar28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  local_120 = 0;
  if (param_2 < 0x21) goto LAB_002be160;
  goto LAB_002bdac6;
}

