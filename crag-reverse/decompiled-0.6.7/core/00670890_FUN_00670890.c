// FUN_00670890

undefined1  [16] FUN_00670890(ulong *param_1)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long unaff_R12;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  if (*(char *)((long)param_1 + 0x41) != '\0') {
    lVar11 = 0;
    goto LAB_00670b69;
  }
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = param_1[5];
  uVar9 = param_1[4];
  if (uVar9 <= uVar4 && uVar4 <= uVar3) {
    uVar14 = (ulong)(byte)param_1[7];
    bVar1 = *(byte *)((long)param_1 + uVar14 + 0x2f);
    if (uVar14 < 5) {
      uVar15 = (ulong)bVar1 * 0x101010101010101;
      do {
        uVar7 = uVar4 - uVar9;
        lVar11 = uVar2 + uVar9;
        if (uVar7 < 0x10) {
          if (uVar4 == uVar9) goto LAB_00670b46;
          uVar10 = 0;
          while (*(byte *)(lVar11 + uVar10) != bVar1) {
            uVar10 = uVar10 + 1;
            if (uVar7 == uVar10) goto LAB_00670b46;
          }
        }
        else {
          uVar8 = (lVar11 + 7U & 0xfffffffffffffff8) - lVar11;
          if (uVar8 == 0) {
            uVar8 = 0;
LAB_00670996:
            lVar12 = uVar2 + 8 + uVar9;
            do {
              uVar10 = *(ulong *)(lVar12 + -8 + uVar8) ^ uVar15;
              uVar13 = *(ulong *)(lVar12 + uVar8) ^ uVar15;
              if (((0x101010101010100 - uVar10 | uVar10) & 0x8080808080808080 &
                  (0x101010101010100 - uVar13 | uVar13)) != 0x8080808080808080) break;
              uVar8 = uVar8 + 0x10;
            } while (uVar8 <= uVar7 - 0x10);
          }
          else {
            uVar10 = 0;
            do {
              if (*(byte *)(lVar11 + uVar10) == bVar1) goto LAB_00670a46;
              uVar10 = uVar10 + 1;
            } while (uVar8 != uVar10);
            if (uVar8 <= uVar7 - 0x10) goto LAB_00670996;
          }
          if (uVar7 == uVar8) goto LAB_00670b46;
          lVar12 = 0;
          while (*(byte *)(lVar11 + uVar8 + lVar12) != bVar1) {
            lVar12 = lVar12 + 1;
            if ((uVar4 - uVar8) - uVar9 == lVar12) goto LAB_00670b46;
          }
          uVar10 = lVar12 + uVar8;
        }
LAB_00670a46:
        uVar9 = uVar9 + uVar10 + 1;
        param_1[4] = uVar9;
        if ((uVar9 <= uVar3 && uVar14 <= uVar9) &&
           (iVar6 = (*(code *)PTR_bcmp_00713b08)(uVar2 + (uVar9 - uVar14),param_1 + 6,uVar14),
           iVar6 == 0)) {
          unaff_R12 = (uVar9 - uVar14) - *param_1;
          lVar11 = uVar2 + *param_1;
          *param_1 = uVar9;
          goto LAB_00670b69;
        }
      } while (uVar9 <= uVar4);
    }
    else {
      do {
        uVar15 = uVar4 - uVar9;
        if (uVar15 < 0x10) {
          uVar7 = 0;
          if (uVar15 == 0) {
            auVar16 = ZEXT816(0);
          }
          else {
            do {
              if (*(byte *)(uVar2 + uVar9 + uVar7) == bVar1) {
                auVar16._8_8_ = uVar7;
                auVar16._0_8_ = 1;
                goto LAB_00670b1b;
              }
              uVar7 = uVar7 + 1;
            } while (uVar15 != uVar7);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar15;
            auVar16 = auVar5 << 0x40;
          }
        }
        else {
          auVar16 = FUN_0065cae0((ulong)bVar1,uVar2 + uVar9,uVar15);
        }
LAB_00670b1b:
        if (auVar16._0_8_ != 1) goto LAB_00670b46;
        uVar9 = uVar9 + auVar16._8_8_ + 1;
        param_1[4] = uVar9;
        if (uVar9 <= uVar3 && uVar14 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar14,4,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711748);
        }
      } while (uVar9 <= uVar4);
    }
  }
  goto LAB_00670b4a;
LAB_00670b46:
  param_1[4] = uVar4;
LAB_00670b4a:
  *(undefined1 *)((long)param_1 + 0x41) = 1;
  lVar12 = uVar2 + *param_1;
  unaff_R12 = param_1[1] - *param_1;
  lVar11 = 0;
  if (unaff_R12 != 0) {
    lVar11 = lVar12;
  }
  if ((char)param_1[8] != '\0') {
    lVar11 = lVar12;
  }
LAB_00670b69:
  auVar17._8_8_ = unaff_R12;
  auVar17._0_8_ = lVar11;
  return auVar17;
}

