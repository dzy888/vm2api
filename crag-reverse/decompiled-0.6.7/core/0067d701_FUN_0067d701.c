// FUN_0067d701

void FUN_0067d701(undefined8 *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  
  if (*param_2 != 1) {
    uVar13 = 2;
    if (*(char *)((long)param_2 + 0x1a) == '\0') {
      bVar1 = *(byte *)(param_2 + 6);
      *(byte *)(param_2 + 6) = bVar1 ^ 1;
      uVar3 = *(ulong *)(param_2 + 2);
      lVar7 = *(long *)(param_2 + 0x12);
      uVar11 = *(ulong *)(param_2 + 0x14);
      if (uVar3 != 0) {
        if (uVar3 < uVar11) {
          if (*(char *)(lVar7 + uVar3) < -0x40) {
LAB_0067d8a8:
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(lVar7,uVar11,uVar3,uVar11,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711a38)
            ;
          }
        }
        else if (uVar3 != uVar11) goto LAB_0067d8a8;
      }
      if (uVar3 == uVar11) {
        if (bVar1 == 0) {
          *(undefined1 *)((long)param_2 + 0x1a) = 1;
          goto LAB_0067da00;
        }
      }
      else {
        bVar2 = *(byte *)(lVar7 + uVar3);
        uVar15 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          uVar12 = bVar2 & 0x1f;
          uVar15 = *(byte *)(lVar7 + 1 + uVar3) & 0x3f;
          if (bVar2 < 0xe0) {
            uVar15 = uVar12 << 6 | uVar15;
          }
          else {
            uVar15 = *(byte *)(lVar7 + 2 + uVar3) & 0x3f | uVar15 << 6;
            if (bVar2 < 0xf0) {
              uVar15 = uVar15 | uVar12 << 0xc;
            }
            else {
              uVar15 = *(byte *)(lVar7 + 3 + uVar3) & 0x3f | uVar15 << 6 | (bVar2 & 7) << 0x12;
            }
          }
        }
        if (bVar1 == 0) {
          uVar13 = 1;
          lVar7 = 1;
          if ((0x7f < uVar15) && (lVar7 = 2, 0x7ff < uVar15)) {
            lVar7 = 4 - (ulong)(uVar15 < 0x10000);
          }
          *(ulong *)(param_2 + 2) = lVar7 + uVar3;
          param_1[1] = uVar3;
          param_1[2] = lVar7 + uVar3;
          goto LAB_0067da00;
        }
      }
      param_1[1] = uVar3;
      param_1[2] = uVar3;
LAB_0067d9bd:
      uVar13 = 0;
    }
    goto LAB_0067da00;
  }
  uVar3 = *(ulong *)(param_2 + 10);
  uVar11 = *(ulong *)(param_2 + 0x14);
  uVar13 = 2;
  if (uVar3 == uVar11) goto LAB_0067da00;
  lVar7 = *(long *)(param_2 + 0x12);
  uVar4 = *(ulong *)(param_2 + 0x18);
  uVar16 = (uVar3 + uVar4) - 1;
  uVar9 = uVar11;
  if (uVar16 < uVar11) {
    uVar5 = *(ulong *)(param_2 + 0xe);
    uVar6 = *(ulong *)(param_2 + 2);
    uVar8 = *(long *)(param_2 + 6) + uVar3;
    uVar9 = uVar3;
    uVar14 = uVar5;
LAB_0067d795:
    if (uVar3 == uVar9) {
      if ((*(ulong *)(param_2 + 8) >> ((ulong)*(byte *)(lVar7 + uVar16) & 0x3f) & 1) == 0) {
        uVar9 = uVar3 + uVar4;
        *(ulong *)(param_2 + 10) = uVar9;
        if (uVar5 == 0xffffffffffffffff) goto LAB_0067d852;
        uVar9 = uVar3 + uVar4;
        uVar16 = 0;
        goto LAB_0067d84b;
      }
      uVar16 = uVar6;
      if (uVar6 < uVar14) {
        uVar16 = uVar14;
      }
      if (uVar5 == 0xffffffffffffffff) {
        uVar16 = uVar6;
      }
      do {
        uVar9 = uVar16;
        if (uVar4 <= uVar9) {
          uVar9 = uVar6;
          uVar16 = uVar14;
          if (uVar5 == 0xffffffffffffffff) {
            uVar16 = 0;
          }
          goto LAB_0067d814;
        }
        uVar16 = uVar9 + 1;
      } while (*(char *)(*(long *)(param_2 + 0x16) + uVar9) == *(char *)(lVar7 + uVar3 + uVar9));
      uVar9 = uVar9 + (uVar3 - uVar6) + 1;
      *(ulong *)(param_2 + 10) = uVar9;
      if (uVar5 != 0xffffffffffffffff) {
        uVar16 = 0;
        goto LAB_0067d84b;
      }
      goto LAB_0067d852;
    }
  }
  if (uVar9 != 0) goto LAB_0067d8c7;
  goto LAB_0067d8e6;
  while( true ) {
    if (uVar4 <= uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar10,uVar4,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107d8);
    }
    uVar9 = uVar10;
    if (*(char *)(*(long *)(param_2 + 0x16) + uVar10) != *(char *)(lVar7 + uVar3 + uVar10)) break;
LAB_0067d814:
    uVar10 = uVar9 - 1;
    if (uVar9 <= uVar16) {
      *(ulong *)(param_2 + 10) = uVar3 + uVar4;
      if (uVar5 != 0xffffffffffffffff) {
        param_2[0xe] = 0;
        param_2[0xf] = 0;
      }
      param_1[1] = uVar3;
      param_1[2] = uVar3 + uVar4;
      goto LAB_0067d9bd;
    }
  }
  *(ulong *)(param_2 + 10) = uVar8;
  uVar9 = uVar8;
  uVar16 = uVar4 - *(long *)(param_2 + 6);
  if (uVar5 != 0xffffffffffffffff) {
LAB_0067d84b:
    uVar14 = uVar16;
    *(ulong *)(param_2 + 0xe) = uVar14;
  }
LAB_0067d852:
  uVar16 = uVar9 + (uVar4 - 1);
  if (uVar11 <= uVar16) goto code_r0x0067d863;
  goto LAB_0067d795;
code_r0x0067d863:
  uVar9 = uVar11;
LAB_0067d8c7:
  uVar16 = uVar9;
  do {
    if (uVar16 < uVar11) {
      if (-0x41 < *(char *)(lVar7 + uVar16)) {
        uVar11 = uVar16;
        goto LAB_0067d981;
      }
    }
    else if (uVar16 == uVar11) goto LAB_0067d981;
    uVar16 = uVar16 + 1;
  } while (uVar16 != 0);
LAB_0067d8e6:
  uVar11 = 0;
LAB_0067d981:
  if (uVar9 <= uVar11) {
    uVar9 = uVar11;
  }
  *(ulong *)(param_2 + 10) = uVar9;
  param_1[1] = uVar3;
  param_1[2] = uVar11;
  uVar13 = 1;
LAB_0067da00:
  *param_1 = uVar13;
  return;
}

