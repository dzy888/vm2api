// FUN_005c6360

void FUN_005c6360(ulong *param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  bool bVar11;
  ushort uVar12;
  int iVar13;
  undefined *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  uVar21 = *(ulong *)(param_2 + 0x270);
  uVar19 = (param_4 - 1) + (ulong)(param_4 == 0);
  uVar20 = uVar19 - uVar21;
  if (uVar19 < uVar21) {
    uVar20 = 0;
  }
  lVar3 = *(long *)(param_2 + 0xb0);
  uVar19 = *(ulong *)(param_2 + 0xb8);
  if (uVar19 <= uVar20) {
    uVar20 = uVar19;
  }
  param_3 = param_3 + uVar21 * 0x18;
  lVar18 = 0x10;
  uVar16 = 0;
  do {
    uVar10 = uVar20;
    if (uVar20 == uVar16) break;
    if (param_4 <= uVar21 + uVar16) {
      if (uVar21 <= param_4) {
        uVar21 = param_4;
      }
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar21,param_4,&PTR_s_src_resume_rs_0070d4d0);
    }
    uVar10 = uVar16;
    if (*(long *)(lVar3 + lVar18) != *(long *)(param_3 + lVar18)) break;
    iVar13 = (*(code *)PTR_bcmp_00713b08)
                       (*(undefined8 *)(lVar3 + -8 + lVar18),*(undefined8 *)(param_3 + -8 + lVar18))
    ;
    lVar18 = lVar18 + 0x18;
    uVar16 = uVar16 + 1;
  } while (iVar13 == 0);
  if (uVar10 == 0) {
    if ((param_6 != 0) && (*(long *)(param_2 + 0x248) != 0)) {
      uVar4 = *(undefined8 *)(param_2 + 0x250);
      uVar5 = *(undefined8 *)(param_2 + 600);
      lVar3 = *(long *)(param_2 + 0x230);
      uVar20 = *(ulong *)(param_2 + 0x238);
      bVar11 = false;
      lVar18 = param_5;
      do {
        lVar1 = lVar18 + 0x20;
        uVar6 = *(undefined8 *)(lVar18 + 8);
        lVar7 = *(long *)(lVar18 + 0x10);
        uVar19 = FUN_0032ced0(uVar4,uVar5,uVar6);
        bVar23 = (byte)(uVar19 >> 0x39);
        auVar25 = ZEXT216(CONCAT11(bVar23,bVar23));
        auVar25 = pshuflw(auVar25,auVar25,0);
        lVar17 = 0;
        while( true ) {
          uVar19 = uVar19 & uVar20;
          auVar2 = *(undefined1 (*) [16])(lVar3 + uVar19);
          auVar24[0] = -(auVar2[0] == auVar25[0]);
          auVar24[1] = -(auVar2[1] == auVar25[1]);
          auVar24[2] = -(auVar2[2] == auVar25[2]);
          auVar24[3] = -(auVar2[3] == auVar25[3]);
          auVar24[4] = -(auVar2[4] == auVar25[4]);
          auVar24[5] = -(auVar2[5] == auVar25[5]);
          auVar24[6] = -(auVar2[6] == auVar25[6]);
          auVar24[7] = -(auVar2[7] == auVar25[7]);
          auVar24[8] = -(auVar2[8] == auVar25[0]);
          auVar24[9] = -(auVar2[9] == auVar25[1]);
          auVar24[10] = -(auVar2[10] == auVar25[2]);
          auVar24[0xb] = -(auVar2[0xb] == auVar25[3]);
          auVar24[0xc] = -(auVar2[0xc] == auVar25[4]);
          auVar24[0xd] = -(auVar2[0xd] == auVar25[5]);
          auVar24[0xe] = -(auVar2[0xe] == auVar25[6]);
          auVar24[0xf] = -(auVar2[0xf] == auVar25[7]);
          uVar12 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar24[0xf] >> 7) << 0xf;
          uVar22 = (uint)uVar12;
          if (uVar12 != 0) {
            do {
              uVar8 = 0;
              for (uVar9 = uVar22; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
                uVar8 = uVar8 + 1;
              }
              lVar15 = lVar3 + (uVar8 + uVar19 & uVar20) * -0x20;
              if ((lVar7 == *(long *)(lVar15 + -0x10)) &&
                 (iVar13 = (*(code *)PTR_bcmp_00713b08)(uVar6,*(undefined8 *)(lVar15 + -0x18),lVar7)
                 , iVar13 == 0)) {
                uVar19 = *(long *)(lVar18 + 0x18) + 1;
                if (uVar19 < param_4) {
                  if (uVar21 < uVar19) {
                    uVar21 = uVar19;
                  }
                  if (!bVar11) {
                    uVar21 = uVar19;
                  }
                  bVar11 = true;
                }
                goto LAB_005c6588;
              }
              uVar12 = (ushort)(uVar22 - 1) & (ushort)uVar22;
              uVar22 = CONCAT22((short)(uVar22 - 1 >> 0x10),uVar12);
            } while (uVar12 != 0);
          }
          auVar26[0] = -(auVar2[0] == -1);
          auVar26[1] = -(auVar2[1] == -1);
          auVar26[2] = -(auVar2[2] == -1);
          auVar26[3] = -(auVar2[3] == -1);
          auVar26[4] = -(auVar2[4] == -1);
          auVar26[5] = -(auVar2[5] == -1);
          auVar26[6] = -(auVar2[6] == -1);
          auVar26[7] = -(auVar2[7] == -1);
          auVar26[8] = -(auVar2[8] == -1);
          auVar26[9] = -(auVar2[9] == -1);
          auVar26[10] = -(auVar2[10] == -1);
          auVar26[0xb] = -(auVar2[0xb] == -1);
          auVar26[0xc] = -(auVar2[0xc] == -1);
          auVar26[0xd] = -(auVar2[0xd] == -1);
          auVar26[0xe] = -(auVar2[0xe] == -1);
          auVar26[0xf] = -(auVar2[0xf] == -1);
          if ((((((((((((((((SUB161(auVar26 >> 7,0) & 1) != 0 || (SUB161(auVar26 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar26 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar26 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar26 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar26 >> 0x2f,0) & 1) != 0) || (SUB161(auVar26 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar26 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar26 >> 0x47,0) & 1) != 0) || (SUB161(auVar26 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar26 >> 0x57,0) & 1) != 0) || (SUB161(auVar26 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar26 >> 0x67,0) & 1) != 0) || (SUB161(auVar26 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar26 >> 0x77,0) & 1) != 0) || auVar26[0xf] < '\0') break;
          uVar19 = uVar19 + lVar17 + 0x10;
          lVar17 = lVar17 + 0x10;
        }
LAB_005c6588:
        lVar18 = lVar1;
      } while (lVar1 != param_6 * 0x20 + param_5);
      if (bVar11) {
        uVar20 = 0x18;
        puVar14 = &DAT_001747ff;
        goto LAB_005c65fc;
      }
    }
    uVar20 = 4;
    puVar14 = &DAT_00158af8;
    uVar21 = 0;
  }
  else {
    puVar14 = &DAT_00174817;
    if (uVar10 == uVar19) {
      puVar14 = &DAT_00174824;
    }
    uVar21 = uVar21 + uVar10;
    uVar20 = 0xd;
  }
LAB_005c65fc:
  *param_1 = uVar21;
  param_1[1] = (ulong)puVar14;
  param_1[2] = uVar20;
  return;
}

