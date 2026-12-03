// FUN_006367b0

void FUN_006367b0(undefined8 *param_1,long *param_2)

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
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  
  uVar3 = param_2[1];
  uVar4 = param_2[3];
  uVar16 = param_2[2];
  if (uVar16 <= uVar4 && uVar4 <= uVar3) {
    lVar5 = *param_2;
    uVar14 = (ulong)*(byte *)(param_2 + 5);
    bVar2 = *(byte *)((long)param_2 + uVar14 + 0x1f);
    if (4 < uVar14) {
      do {
        uVar11 = uVar4 - uVar16;
        if (uVar11 < 0x10) {
          uVar8 = 0;
          if (uVar11 == 0) {
            auVar17 = ZEXT816(0);
          }
          else {
            do {
              if (*(byte *)(lVar5 + uVar16 + uVar8) == bVar2) {
                auVar17._8_8_ = uVar8;
                auVar17._0_8_ = 1;
                goto LAB_00636a65;
              }
              uVar8 = uVar8 + 1;
            } while (uVar11 != uVar8);
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar11;
            auVar17 = auVar6 << 0x40;
          }
        }
        else {
          auVar17 = FUN_0065cae0((ulong)bVar2,lVar5 + uVar16,uVar11);
        }
LAB_00636a65:
        if (auVar17._0_8_ != 1) goto LAB_00636a6f;
        uVar16 = uVar16 + auVar17._8_8_ + 1;
        param_2[2] = uVar16;
        if (uVar16 <= uVar3 && uVar14 <= uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar14,4,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711748);
        }
        uVar9 = 0;
      } while (uVar16 <= uVar4);
      goto LAB_00636a75;
    }
    uVar11 = (ulong)bVar2 * 0x101010101010101;
    do {
      uVar8 = uVar4 - uVar16;
      lVar1 = lVar5 + uVar16;
      if (uVar8 < 0x10) {
        if (uVar4 == uVar16) goto LAB_00636a6f;
        uVar12 = 0;
        while (*(byte *)(lVar1 + uVar12) != bVar2) {
          uVar12 = uVar12 + 1;
          if (uVar8 == uVar12) goto LAB_00636a6f;
        }
      }
      else {
        uVar10 = (lVar1 + 7U & 0xfffffffffffffff8) - lVar1;
        if (uVar10 == 0) {
          uVar10 = 0;
LAB_006368a6:
          lVar13 = lVar5 + 8 + uVar16;
          do {
            uVar12 = *(ulong *)(lVar13 + -8 + uVar10) ^ uVar11;
            uVar15 = *(ulong *)(lVar13 + uVar10) ^ uVar11;
            if (((0x101010101010100 - uVar12 | uVar12) & 0x8080808080808080 &
                (0x101010101010100 - uVar15 | uVar15)) != 0x8080808080808080) break;
            uVar10 = uVar10 + 0x10;
          } while (uVar10 <= uVar8 - 0x10);
        }
        else {
          uVar12 = 0;
          do {
            if (*(byte *)(lVar1 + uVar12) == bVar2) goto LAB_00636966;
            uVar12 = uVar12 + 1;
          } while (uVar10 != uVar12);
          if (uVar10 <= uVar8 - 0x10) goto LAB_006368a6;
        }
        if (uVar8 == uVar10) goto LAB_00636a6f;
        lVar13 = 0;
        while (*(byte *)(lVar1 + uVar10 + lVar13) != bVar2) {
          lVar13 = lVar13 + 1;
          if ((uVar4 - uVar10) - uVar16 == lVar13) goto LAB_00636a6f;
        }
        uVar12 = lVar13 + uVar10;
      }
LAB_00636966:
      uVar16 = uVar16 + uVar12 + 1;
      param_2[2] = uVar16;
      if ((uVar16 <= uVar3 && uVar14 <= uVar16) &&
         (iVar7 = (*(code *)PTR_bcmp_00713b08)(lVar5 + (uVar16 - uVar14),param_2 + 4,uVar14),
         iVar7 == 0)) {
        param_1[1] = uVar16 - uVar14;
        param_1[2] = uVar16;
        uVar9 = 1;
        goto LAB_00636a75;
      }
    } while (uVar16 <= uVar4);
  }
  goto LAB_00636a73;
LAB_00636a6f:
  param_2[2] = uVar4;
LAB_00636a73:
  uVar9 = 0;
LAB_00636a75:
  *param_1 = uVar9;
  return;
}

