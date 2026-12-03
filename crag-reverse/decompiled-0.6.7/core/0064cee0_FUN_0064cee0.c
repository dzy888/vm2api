// FUN_0064cee0

void FUN_0064cee0(undefined8 *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  byte bVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  
  if (*param_2 == '\0') {
    if (param_2[0x1a] == '\0') {
      uVar13 = *(ulong *)(param_2 + 8);
      lVar6 = *(long *)(param_2 + 0x48);
      uVar10 = *(ulong *)(param_2 + 0x50);
      bVar15 = param_2[0x18];
      if (uVar13 != 0) {
        if (uVar13 < uVar10) {
          if (*(char *)(lVar6 + uVar13) < -0x40) goto LAB_0064cf7f;
        }
        else if (uVar13 != uVar10) goto LAB_0064cf7f;
      }
      if (uVar13 == uVar10) {
        param_2[0x18] = bVar15 ^ 1;
        if ((bVar15 & 1) == 0) {
          param_2[0x1a] = '\x01';
          goto LAB_0064d1e5;
        }
      }
      else {
        bVar3 = *(byte *)(lVar6 + uVar13);
        uVar14 = (uint)bVar3;
        if ((char)bVar3 < '\0') {
          uVar11 = bVar3 & 0x1f;
          uVar14 = *(byte *)(lVar6 + 1 + uVar13) & 0x3f;
          if (bVar3 < 0xe0) {
            uVar14 = uVar11 << 6 | uVar14;
            goto joined_r0x0064d239;
          }
          uVar14 = *(byte *)(lVar6 + 2 + uVar13) & 0x3f | uVar14 << 6;
          if (0xef < bVar3) {
            uVar14 = *(byte *)(lVar6 + 3 + uVar13) & 0x3f | uVar14 << 6 | (bVar3 & 7) << 0x12;
            goto joined_r0x0064d239;
          }
          uVar14 = uVar14 | uVar11 << 0xc;
          if ((bVar15 & 1) != 0) goto LAB_0064d181;
LAB_0064d26d:
          lVar12 = 1;
          if ((0x7f < uVar14) && (lVar12 = 2, 0x7ff < uVar14)) {
            lVar12 = 4 - (ulong)(uVar14 < 0x10000);
          }
          uVar13 = lVar12 + uVar13;
          *(ulong *)(param_2 + 8) = uVar13;
          if (uVar13 != 0) {
            if (uVar13 < uVar10) {
              if (*(char *)(lVar6 + uVar13) < -0x40) goto LAB_0064d2ad;
            }
            else if (uVar13 != uVar10) {
LAB_0064d2ad:
              bVar15 = 1;
LAB_0064cf7f:
              param_2[0x18] = bVar15 ^ 1;
                    /* WARNING: Subroutine does not return */
              FUN_0065c2e0(lVar6,uVar10,uVar13,uVar10,
                           &PTR_s__rustc_48a229ceaefd4985c50990b14_00711a38);
            }
          }
          if (uVar13 != uVar10) {
            uVar10 = uVar13;
          }
        }
        else {
joined_r0x0064d239:
          if ((bVar15 & 1) == 0) goto LAB_0064d26d;
LAB_0064d181:
          uVar10 = uVar13;
        }
        param_2[0x18] = '\0';
      }
      param_1[1] = uVar10;
      param_1[2] = uVar10;
LAB_0064d2d5:
      uVar7 = 1;
      goto LAB_0064d2da;
    }
  }
  else {
    uVar13 = *(ulong *)(param_2 + 0x38);
    lVar12 = *(long *)(param_2 + 0x48);
    uVar10 = *(ulong *)(param_2 + 0x60);
    lVar6 = uVar10 - 1;
    uVar4 = *(ulong *)(param_2 + 0x50);
    lVar5 = *(long *)(param_2 + 0x58);
    if (uVar13 == 0xffffffffffffffff) {
      lVar17 = *(long *)(param_2 + 0x28);
      uVar13 = lVar17 + lVar6;
      if (uVar13 < uVar4) {
        uVar8 = *(ulong *)(param_2 + 8);
        if (uVar8 - 1 < uVar10) {
LAB_0064d0bc:
          if ((*(ulong *)(param_2 + 0x20) >> ((ulong)*(byte *)(lVar12 + uVar13) & 0x3f) & 1) == 0) {
            lVar17 = lVar17 + uVar10;
          }
          else {
            uVar13 = uVar8;
            do {
              uVar16 = uVar13;
              if (uVar10 == uVar16) {
                lVar18 = (uVar8 - 1) + lVar17;
                uVar13 = uVar8;
                goto LAB_0064d120;
              }
              uVar13 = uVar16 + 1;
            } while (*(char *)(lVar5 + uVar16) == *(char *)(lVar12 + lVar17 + uVar16));
            lVar17 = lVar17 + (1 - uVar8) + uVar16;
          }
          goto LAB_0064d0ab;
        }
LAB_0064d199:
        do {
          if ((*(ulong *)(param_2 + 0x20) >> ((ulong)*(byte *)(lVar12 + uVar13) & 0x3f) & 1) != 0) {
            uVar13 = uVar8;
LAB_0064d1b0:
            uVar16 = uVar13;
            if (uVar16 < uVar10) goto code_r0x0064d1b9;
            if (uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_006599f3(uVar8 - 1,uVar10,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107d8);
            }
LAB_0064d24a:
            lVar6 = uVar10 + lVar17;
            *(long *)(param_2 + 0x28) = lVar6;
            goto LAB_0064d251;
          }
          lVar17 = lVar17 + uVar10;
          *(long *)(param_2 + 0x28) = lVar17;
          uVar13 = lVar17 + lVar6;
        } while (uVar13 < uVar4);
      }
    }
    else {
      lVar17 = *(long *)(param_2 + 0x28);
      uVar8 = lVar17 + lVar6;
      if (uVar8 < uVar4) {
        uVar16 = *(ulong *)(param_2 + 8);
LAB_0064cfba:
        if ((*(ulong *)(param_2 + 0x20) >> ((ulong)*(byte *)(lVar12 + uVar8) & 0x3f) & 1) == 0) {
          lVar17 = lVar17 + uVar10;
          uVar13 = 0;
        }
        else {
          uVar8 = uVar16;
          if (uVar16 < uVar13) {
            uVar8 = uVar13;
          }
          do {
            uVar9 = uVar8;
            uVar8 = uVar16;
            if (uVar10 <= uVar9) goto LAB_0064d020;
            uVar8 = uVar9 + 1;
          } while (*(char *)(lVar5 + uVar9) == *(char *)(lVar12 + lVar17 + uVar9));
          lVar17 = (lVar17 - uVar16) + uVar9 + 1;
          uVar13 = 0;
        }
        goto LAB_0064cfa5;
      }
    }
LAB_0064d1e1:
    *(ulong *)(param_2 + 0x28) = uVar4;
  }
LAB_0064d1e5:
  uVar7 = 0;
LAB_0064d2da:
  *param_1 = uVar7;
  return;
  while( true ) {
    pcVar2 = (char *)(lVar5 + -1 + uVar13);
    pcVar1 = (char *)(lVar12 + lVar18);
    lVar18 = lVar18 + -1;
    uVar13 = uVar13 - 1;
    if (*pcVar2 != *pcVar1) break;
LAB_0064d120:
    if (uVar13 == 0) goto LAB_0064d24a;
  }
  lVar17 = lVar17 + *(long *)(param_2 + 0x18);
LAB_0064d0ab:
  *(long *)(param_2 + 0x28) = lVar17;
  uVar13 = lVar17 + lVar6;
  if (uVar4 <= uVar13) goto LAB_0064d1e1;
  goto LAB_0064d0bc;
code_r0x0064d1b9:
  uVar13 = uVar16 + 1;
  if (*(char *)(lVar5 + uVar16) != *(char *)(lVar12 + lVar17 + uVar16)) goto code_r0x0064d1cb;
  goto LAB_0064d1b0;
code_r0x0064d1cb:
  lVar17 = lVar17 + (1 - uVar8) + uVar16;
  *(long *)(param_2 + 0x28) = lVar17;
  uVar13 = lVar17 + lVar6;
  if (uVar4 <= uVar13) goto LAB_0064d1e1;
  goto LAB_0064d199;
  while( true ) {
    if (uVar10 <= uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar9,uVar10,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107d8);
    }
    uVar8 = uVar9;
    if (*(char *)(lVar5 + uVar9) != *(char *)(lVar12 + lVar17 + uVar9)) break;
LAB_0064d020:
    uVar9 = uVar8 - 1;
    if (uVar8 <= uVar13) {
      lVar6 = uVar10 + lVar17;
      *(long *)(param_2 + 0x28) = lVar6;
      param_2[0x38] = '\0';
      param_2[0x39] = '\0';
      param_2[0x3a] = '\0';
      param_2[0x3b] = '\0';
      param_2[0x3c] = '\0';
      param_2[0x3d] = '\0';
      param_2[0x3e] = '\0';
      param_2[0x3f] = '\0';
LAB_0064d251:
      param_1[1] = lVar17;
      param_1[2] = lVar6;
      goto LAB_0064d2d5;
    }
  }
  lVar17 = lVar17 + *(long *)(param_2 + 0x18);
  uVar13 = uVar10 - *(long *)(param_2 + 0x18);
LAB_0064cfa5:
  *(long *)(param_2 + 0x28) = lVar17;
  *(ulong *)(param_2 + 0x38) = uVar13;
  uVar8 = lVar17 + lVar6;
  if (uVar4 <= uVar8) goto LAB_0064d1e1;
  goto LAB_0064cfba;
}

