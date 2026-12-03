// FUN_006b9a50

void FUN_006b9a50(undefined8 *param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  
  uVar3 = param_2[1];
  uVar4 = param_2[3];
  uVar15 = param_2[2];
  if (uVar15 <= uVar4 && uVar4 <= uVar3) {
    lVar5 = *param_2;
    uVar13 = (ulong)*(byte *)(param_2 + 5);
    bVar2 = *(byte *)((long)param_2 + uVar13 + 0x1f);
    if (4 < uVar13) {
      do {
        uVar16 = uVar4 - uVar15;
        if (uVar16 < 0x10) {
          uVar8 = 0;
          if (uVar16 == 0) {
            auVar17 = ZEXT816(0);
          }
          else {
            do {
              if (*(byte *)(lVar5 + uVar15 + uVar8) == bVar2) {
                auVar17._8_8_ = uVar8;
                auVar17._0_8_ = 1;
                goto LAB_006b9cd5;
              }
              uVar8 = uVar8 + 1;
            } while (uVar16 != uVar8);
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar16;
            auVar17 = auVar6 << 0x40;
          }
        }
        else {
          auVar17 = FUN_0065cae0((ulong)bVar2,lVar5 + uVar15,uVar16);
        }
LAB_006b9cd5:
        if (auVar17._0_8_ != 1) goto LAB_006b9d05;
        uVar15 = uVar15 + auVar17._8_8_ + 1;
        param_2[2] = uVar15;
        if (uVar15 <= uVar3 && uVar13 <= uVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar13,4,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711748);
        }
        uVar9 = 0;
      } while (uVar15 <= uVar4);
      goto LAB_006b9d0b;
    }
    uVar16 = (ulong)bVar2 * 0x101010101010101;
    do {
      uVar8 = uVar4 - uVar15;
      lVar1 = lVar5 + uVar15;
      if (uVar8 < 0x10) {
        if (uVar4 == uVar15) goto LAB_006b9d05;
        uVar11 = 0;
        while (*(byte *)(lVar1 + uVar11) != bVar2) {
          uVar11 = uVar11 + 1;
          if (uVar8 == uVar11) goto LAB_006b9d05;
        }
      }
      else {
        uVar10 = (lVar1 + 7U & 0xfffffffffffffff8) - lVar1;
        if (uVar10 == 0) {
          uVar10 = 0;
LAB_006b9b36:
          lVar12 = lVar5 + 8 + uVar15;
          do {
            uVar11 = *(ulong *)(lVar12 + -8 + uVar10) ^ uVar16;
            uVar14 = *(ulong *)(lVar12 + uVar10) ^ uVar16;
            if (((0x101010101010100 - uVar11 | uVar11) & 0x8080808080808080 &
                (0x101010101010100 - uVar14 | uVar14)) != 0x8080808080808080) break;
            uVar10 = uVar10 + 0x10;
          } while (uVar10 <= uVar8 - 0x10);
        }
        else {
          uVar11 = 0;
          do {
            if (*(byte *)(lVar1 + uVar11) == bVar2) goto LAB_006b9c06;
            uVar11 = uVar11 + 1;
          } while (uVar10 != uVar11);
          if (uVar10 <= uVar8 - 0x10) goto LAB_006b9b36;
        }
        if (uVar8 == uVar10) goto LAB_006b9d05;
        lVar12 = 0;
        while (*(byte *)(lVar1 + uVar10 + lVar12) != bVar2) {
          lVar12 = lVar12 + 1;
          if ((uVar4 - uVar10) - uVar15 == lVar12) goto LAB_006b9d05;
        }
        uVar11 = lVar12 + uVar10;
      }
LAB_006b9c06:
      uVar15 = uVar15 + uVar11 + 1;
      param_2[2] = uVar15;
      if ((uVar15 <= uVar3 && uVar13 <= uVar15) &&
         (iVar7 = (*(code *)PTR_bcmp_00713b08)(lVar5 + (uVar15 - uVar13),param_2 + 4,uVar13),
         iVar7 == 0)) {
        param_1[1] = uVar15 - uVar13;
        param_1[2] = uVar15;
        uVar9 = 1;
        goto LAB_006b9d0b;
      }
    } while (uVar15 <= uVar4);
  }
  goto LAB_006b9d09;
LAB_006b9d05:
  param_2[2] = uVar4;
LAB_006b9d09:
  uVar9 = 0;
LAB_006b9d0b:
  *param_1 = uVar9;
  return;
}

