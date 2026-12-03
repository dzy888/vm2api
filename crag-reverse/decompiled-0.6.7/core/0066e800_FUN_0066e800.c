// FUN_0066e800

ulong FUN_0066e800(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  byte bVar17;
  bool bVar18;
  int local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  
  local_20 = 0;
  local_18 = 0;
  local_30 = param_1;
  local_28 = param_2;
  FUN_006bd370(local_48,&local_30,&local_20);
  uVar6 = CONCAT44(uStack_3c,local_40);
  if (local_48[0] == 1) {
    local_40 = local_38;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_00189908,0x23,local_48,&DAT_0070ee10,
                 &PTR_s__work_vendor_httpdate_1_0_3_src__0070ee98);
  }
  if (0x75ffe882 < uVar6 >> 7) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018992b,0x3b,&PTR_s__work_vendor_httpdate_1_0_3_src__0070eeb0);
  }
  iVar3 = (int)(uVar6 / 0x15180);
  iVar4 = (iVar3 + -0x2b09) / 0x23ab1;
  iVar8 = iVar3 + iVar4 * -0x23ab1 + -0x2b09;
  uVar5 = (long)iVar8 + 0x23ab1;
  if (-1 < iVar8) {
    uVar5 = (long)iVar8;
  }
  uVar10 = 3;
  if (0x8eab < uVar5 - 0x23ab0) {
    uVar10 = uVar5 / 0x8eac;
  }
  lVar1 = uVar10 * -0x8eac + uVar5;
  lVar12 = 0x18;
  if (0x5b4 < (uVar10 * -0x8eac + uVar5) - 0x8ead) {
    lVar12 = lVar1 / 0x5b5;
  }
  lVar2 = lVar12 * -0x5b5 + lVar1;
  iVar13 = 3;
  lVar7 = 3;
  if (0x16c < (lVar12 * -0x5b5 + lVar1) - 0x5b4U) {
    lVar7 = lVar2 / 0x16d;
  }
  uVar6 = uVar6 % 0x15180;
  uVar5 = lVar7 * -0x16d + lVar2;
  if ((long)uVar5 < 0x1f) {
    iVar15 = 0;
    bVar17 = 0;
  }
  else if (uVar5 < 0x3d) {
    uVar5 = uVar5 - 0x1f;
    iVar15 = 1;
    bVar17 = 0;
  }
  else if (uVar5 < 0x5c) {
    uVar5 = uVar5 - 0x3d;
    iVar15 = 2;
    bVar17 = 0;
  }
  else if (uVar5 < 0x7a) {
    uVar5 = uVar5 - 0x5c;
    bVar17 = 0;
    iVar15 = 3;
  }
  else if (uVar5 < 0x99) {
    uVar5 = uVar5 - 0x7a;
    iVar15 = 4;
    bVar17 = 0;
  }
  else if (uVar5 < 0xb8) {
    uVar5 = uVar5 - 0x99;
    iVar15 = 5;
    bVar17 = 0;
  }
  else if (uVar5 < 0xd6) {
    uVar5 = uVar5 - 0xb8;
    iVar15 = 6;
    bVar17 = 0;
  }
  else if (uVar5 < 0xf5) {
    uVar5 = uVar5 - 0xd6;
    iVar15 = 7;
    bVar17 = 0;
  }
  else if (uVar5 < 0x113) {
    uVar5 = uVar5 - 0xf5;
    iVar15 = 8;
    bVar17 = 0;
  }
  else if (uVar5 < 0x132) {
    uVar5 = uVar5 - 0x113;
    iVar15 = 9;
    bVar17 = 0;
  }
  else {
    iVar13 = 0xf7;
    bVar17 = 1;
    if (uVar5 < 0x151) {
      uVar5 = uVar5 - 0x132;
      iVar15 = 10;
    }
    else {
      uVar9 = uVar5 - 0x151;
      bVar18 = uVar5 < 0x16e;
      uVar5 = uVar5 - 0x16e;
      if (bVar18) {
        uVar5 = uVar9;
      }
      iVar15 = 0xb;
    }
  }
  iVar11 = (int)((ulong)((long)(iVar3 + -0x2b06) * -0x6db6db6d) >> 0x20) + iVar3 + -0x2b06;
  uVar14 = (iVar3 + ((iVar11 >> 2) - (iVar11 >> 0x1f)) * -7) - 0x2b06;
  uVar16 = (ulong)uVar14 << 0x38;
  uVar9 = uVar16 + 0x700000000000000;
  if (0 < (int)uVar14) {
    uVar9 = uVar16;
  }
  return (ulong)((int)lVar7 + (int)uVar10 * 100 + ((iVar8 >> 0x1f) + iVar4) * 400 + (int)lVar12 * 4
                 + (uint)bVar17 + 2000 & 0xffff) |
         (ulong)(uint)(((int)uVar6 + (int)(uVar6 / 0x3c) * -0x3c) * 0x10000) +
         ((ulong)(((int)uVar6 + (int)(uVar6 / 0xe10) * -0xe10) * 0x44448 & 0xff000000) |
         uVar6 / 0xe10 << 0x20 |
         (uVar5 << 0x28) + 0x10000000000 & 0xff0000000000 |
         (ulong)(iVar15 + iVar13 & 0xff) << 0x30 | uVar9);
}

