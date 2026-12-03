// FUN_00603fe0

void FUN_00603fe0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  byte *pbVar20;
  undefined1 auVar21 [16];
  byte *local_90;
  byte *local_80;
  byte *local_78;
  undefined8 local_70;
  byte *local_68;
  undefined8 local_60;
  undefined1 local_58;
  byte local_50;
  char cStack_4f;
  int local_48 [2];
  byte *local_40;
  byte *local_38;
  
  auVar21 = FUN_00212ad0(param_2,param_3);
  pbVar11 = auVar21._8_8_;
  lVar19 = auVar21._0_8_;
  pbVar4 = pbVar11 + lVar19;
  pbVar20 = (byte *)0x0;
  do {
    if (pbVar20 == pbVar11) {
      pbVar14 = pbVar11;
      break;
    }
    pbVar14 = pbVar20 + lVar19;
    bVar3 = *pbVar14;
    uVar18 = (uint)bVar3;
    if ((char)bVar3 < '\0') {
      uVar17 = bVar3 & 0x1f;
      if (bVar3 < 0xe0) {
        pbVar15 = pbVar14 + 2;
        uVar18 = uVar17 << 6 | pbVar14[1] & 0x3f;
      }
      else {
        uVar18 = pbVar14[2] & 0x3f | (pbVar14[1] & 0x3f) << 6;
        if (bVar3 < 0xf0) {
          pbVar15 = pbVar14 + 3;
          uVar18 = uVar18 | uVar17 << 0xc;
        }
        else {
          pbVar15 = pbVar14 + 4;
          uVar18 = pbVar14[3] & 0x3f | uVar18 << 6 | (bVar3 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar15 = pbVar14 + 1;
    }
    pbVar14 = pbVar20;
    pbVar20 = pbVar15 + ((long)pbVar11 - (long)pbVar4);
  } while (uVar18 == 0x76);
  pbVar11 = pbVar11 + -(long)pbVar14;
  pbVar20 = (byte *)0x0;
  do {
    if (pbVar20 == pbVar11) {
      pbVar15 = pbVar11;
      break;
    }
    pbVar15 = pbVar20 + (long)(pbVar14 + lVar19);
    bVar3 = *pbVar15;
    uVar18 = (uint)bVar3;
    if ((char)bVar3 < '\0') {
      uVar17 = bVar3 & 0x1f;
      if (bVar3 < 0xe0) {
        pbVar16 = pbVar15 + 2;
        uVar18 = uVar17 << 6 | pbVar15[1] & 0x3f;
      }
      else {
        uVar18 = pbVar15[2] & 0x3f | (pbVar15[1] & 0x3f) << 6;
        if (bVar3 < 0xf0) {
          pbVar16 = pbVar15 + 3;
          uVar18 = uVar18 | uVar17 << 0xc;
        }
        else {
          pbVar16 = pbVar15 + 4;
          uVar18 = pbVar15[3] & 0x3f | uVar18 << 6 | (bVar3 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar16 = pbVar15 + 1;
    }
    pbVar15 = pbVar20;
    pbVar20 = pbVar16 + ((long)pbVar11 - (long)pbVar4);
  } while (uVar18 == 0x56);
  pbVar20 = pbVar14 + lVar19 + (long)pbVar15;
  pbVar14 = pbVar20;
  pbVar16 = (byte *)0x0;
  do {
    pbVar9 = pbVar16;
    if (pbVar14 == pbVar4) {
      pbVar9 = pbVar11 + -(long)pbVar15;
      break;
    }
    bVar3 = *pbVar14;
    uVar5 = (ulong)bVar3;
    if ((char)bVar3 < '\0') {
      uVar18 = bVar3 & 0x1f;
      if (bVar3 < 0xe0) {
        pbVar16 = pbVar14 + 2;
        uVar5 = (ulong)(uVar18 << 6 | pbVar14[1] & 0x3f);
      }
      else {
        uVar17 = pbVar14[2] & 0x3f | (pbVar14[1] & 0x3f) << 6;
        if (bVar3 < 0xf0) {
          pbVar16 = pbVar14 + 3;
          uVar5 = (ulong)(uVar17 | uVar18 << 0xc);
        }
        else {
          pbVar16 = pbVar14 + 4;
          uVar5 = (ulong)(pbVar14[3] & 0x3f | uVar17 << 6 | (bVar3 & 7) << 0x12);
        }
      }
    }
    else {
      pbVar16 = pbVar14 + 1;
    }
    lVar19 = (long)pbVar9 - (long)pbVar14;
    pbVar14 = pbVar16;
    pbVar16 = pbVar16 + lVar19;
  } while ((0x2d < (uint)uVar5) || ((0x280100000200U >> (uVar5 & 0x3f) & 1) == 0));
  local_90 = (byte *)0x0;
  local_70 = 0;
  local_60 = 0x2e0000002e;
  local_58 = 1;
  local_50 = 1;
  cStack_4f = '\0';
  local_80 = pbVar20;
  local_78 = pbVar9;
  local_68 = pbVar9;
  FUN_006367b0(local_48,&local_80);
  pbVar4 = local_80;
  if ((char)local_48[0] == '\0') {
    if ((cStack_4f == '\0') &&
       (cStack_4f = '\x01', pbVar11 = pbVar9, pbVar14 = local_90, pbVar20 = local_80,
       (pbVar9 != (byte *)0x0 | local_50) == 1)) goto joined_r0x006042f2;
    goto LAB_0060439a;
  }
  pbVar11 = local_40;
  pbVar14 = local_38;
joined_r0x006042f2:
  if (pbVar11 == (byte *)0x0) goto LAB_006042f4;
  if (pbVar11 == (byte *)0x1) {
    bVar3 = *pbVar20;
    uVar10 = 0;
    if ((bVar3 == 0x2b) || (bVar3 == 0x2d)) goto LAB_0060439c;
  }
  else {
    bVar3 = *pbVar20;
  }
  pbVar15 = (byte *)(ulong)(bVar3 == 0x2b);
  if (0x10 < (ulong)((long)pbVar11 - (long)pbVar15)) {
    uVar10 = 0;
    lVar19 = 0;
    uVar5 = 0;
    while( true ) {
      if (lVar19 == (long)pbVar11 + -(long)pbVar15) goto LAB_00604393;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar5;
      uVar13 = SUB168(auVar21 * ZEXT816(10),0);
      if (SUB168(auVar21 * ZEXT816(10),8) != 0) break;
      uVar18 = (pbVar20 + (long)pbVar15)[lVar19] - 0x30;
      uVar5 = uVar13 + uVar18;
      if ((9 < uVar18) || (lVar19 = lVar19 + 1, CARRY8(uVar13,(ulong)uVar18))) break;
    }
    goto LAB_0060439c;
  }
  if (pbVar11 == pbVar15) {
    uVar5 = 0;
  }
  else {
    uVar10 = 0;
    lVar19 = 0;
    uVar5 = 0;
    do {
      uVar18 = (pbVar20 + (long)pbVar15)[lVar19] - 0x30;
      if (9 < uVar18) goto LAB_0060439c;
      uVar5 = (ulong)uVar18 + uVar5 * 10;
      lVar19 = lVar19 + 1;
    } while (lVar19 != (long)pbVar11 + -(long)pbVar15);
  }
LAB_00604393:
  if (cStack_4f == '\0') {
    FUN_006367b0(local_48,&local_80);
    pbVar20 = local_80;
    if (local_48[0] == 1) {
      uVar13 = (long)local_40 - (long)pbVar14;
      local_90 = local_38;
      if (uVar13 == 0) {
LAB_006042f4:
        uVar10 = 0;
        goto LAB_0060439c;
      }
LAB_006043ed:
      pbVar4 = pbVar4 + (long)pbVar14;
      if (uVar13 == 1) {
        bVar3 = *pbVar4;
        uVar10 = 0;
        if ((bVar3 == 0x2b) || (bVar3 == 0x2d)) goto LAB_0060439c;
      }
      else {
        bVar3 = *pbVar4;
      }
      uVar12 = (ulong)(bVar3 == 0x2b);
      if (0x10 < uVar13 - uVar12) {
        uVar10 = 0;
        lVar19 = 0;
        uVar6 = 0;
        while( true ) {
          if (lVar19 == uVar13 + -uVar12) goto LAB_006044e1;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = uVar6;
          uVar8 = SUB168(auVar1 * ZEXT816(10),0);
          if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
          uVar18 = pbVar4[lVar19 + uVar12] - 0x30;
          uVar6 = uVar8 + uVar18;
          if ((9 < uVar18) || (lVar19 = lVar19 + 1, CARRY8(uVar8,(ulong)uVar18))) break;
        }
        goto LAB_0060439c;
      }
      if (uVar13 == uVar12) {
        uVar6 = 0;
      }
      else {
        uVar10 = 0;
        lVar19 = 0;
        uVar6 = 0;
        do {
          if (9 < pbVar4[lVar19 + uVar12] - 0x30) goto LAB_0060439c;
          uVar6 = (ulong)(pbVar4[lVar19 + uVar12] - 0x30) + uVar6 * 10;
          lVar19 = lVar19 + 1;
        } while (lVar19 != uVar13 + -uVar12);
      }
LAB_006044e1:
      if (cStack_4f == '\0') {
        FUN_006367b0(local_48,&local_80);
        if (local_48[0] == 1) {
          uVar13 = (long)local_40 - (long)local_90;
          pbVar4 = local_38;
joined_r0x00604525:
          if (uVar13 != 0) {
            pbVar20 = pbVar20 + (long)local_90;
            if (uVar13 == 1) {
              bVar3 = *pbVar20;
              uVar10 = 0;
              if ((bVar3 == 0x2b) || (bVar3 == 0x2d)) goto LAB_0060439c;
            }
            else {
              bVar3 = *pbVar20;
            }
            uVar12 = (ulong)(bVar3 == 0x2b);
            if (0x10 < uVar13 - uVar12) {
              uVar10 = 0;
              lVar19 = 0;
              uVar8 = 0;
              while( true ) {
                if (lVar19 == uVar13 + -uVar12) goto joined_r0x006046af;
                auVar2._8_8_ = 0;
                auVar2._0_8_ = uVar8;
                uVar7 = SUB168(auVar2 * ZEXT816(10),0);
                if (SUB168(auVar2 * ZEXT816(10),8) != 0) break;
                uVar18 = pbVar20[lVar19 + uVar12] - 0x30;
                uVar8 = uVar7 + uVar18;
                if ((9 < uVar18) || (lVar19 = lVar19 + 1, CARRY8(uVar7,(ulong)uVar18))) break;
              }
              goto LAB_0060439c;
            }
            if (uVar13 == uVar12) {
              uVar8 = 0;
            }
            else {
              uVar10 = 0;
              lVar19 = 0;
              uVar8 = 0;
              do {
                if (9 < pbVar20[lVar19 + uVar12] - 0x30) goto LAB_0060439c;
                uVar8 = (ulong)(pbVar20[lVar19 + uVar12] - 0x30) + uVar8 * 10;
                lVar19 = lVar19 + 1;
              } while (lVar19 != uVar13 + -uVar12);
            }
joined_r0x006046af:
            if (cStack_4f == '\0') {
              FUN_006367b0(local_48,&local_80);
              if (((char)local_48[0] != '\0') ||
                 ((cStack_4f == '\0' && ((local_50 != 0 || (pbVar9 != pbVar4))))))
              goto LAB_0060439a;
            }
            param_1[1] = uVar5;
            param_1[2] = uVar6;
            param_1[3] = uVar8;
            uVar10 = 1;
            goto LAB_0060439c;
          }
          goto LAB_006042f4;
        }
        if (cStack_4f == '\0') {
          cStack_4f = '\x01';
          uVar13 = (long)pbVar9 - (long)local_90;
          pbVar4 = local_90;
          pbVar20 = local_80;
          if ((uVar13 != 0 | local_50) == 1) goto joined_r0x00604525;
        }
      }
    }
    else if (cStack_4f == '\0') {
      cStack_4f = '\x01';
      uVar13 = (long)pbVar9 - (long)pbVar14;
      if ((uVar13 != 0 | local_50) == 1) {
        local_90 = pbVar14;
        pbVar4 = local_80;
        if (uVar13 != 0) goto LAB_006043ed;
        goto LAB_006042f4;
      }
    }
  }
LAB_0060439a:
  uVar10 = 0;
LAB_0060439c:
  *param_1 = uVar10;
  return;
}

