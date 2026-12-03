// FUN_005ba460

/* WARNING: Removing unreachable block (ram,0x005ba924) */
/* WARNING: Removing unreachable block (ram,0x005ba88d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ba460(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  byte bVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  uint uVar21;
  long local_50;
  undefined4 *local_48;
  byte *local_40;
  ulong local_38;
  long local_30;
  undefined4 *local_28;
  undefined8 local_20;
  
  FUN_00212630(&local_50,param_2,param_3,&DAT_0017421e);
  if (local_50 != 0) {
    bVar3 = false;
    bVar17 = false;
    uVar15 = local_38;
    uVar16 = local_38;
    do {
      bVar20 = bVar17;
      while( true ) {
        if (bVar20) goto LAB_005ba964;
        if (uVar16 == 0) break;
        uVar8 = 0;
        while ((0x20 < (ulong)local_40[uVar8] ||
               ((0x100003600U >> ((ulong)local_40[uVar8] & 0x3f) & 1) == 0))) {
          uVar8 = uVar8 + 1;
          if (uVar16 == uVar8) {
            bVar3 = true;
            bVar17 = true;
            goto LAB_005ba518;
          }
        }
        local_38 = uVar16 - (uVar8 + 1);
        local_40 = local_40 + uVar8 + 1;
        bVar20 = false;
        uVar15 = local_38;
        uVar16 = local_38;
        if (uVar8 != 0) {
LAB_005ba518:
          uVar16 = uVar15;
          goto LAB_005ba51b;
        }
      }
      bVar3 = true;
      bVar17 = true;
      uVar16 = 0;
    } while( true );
  }
  local_28 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x1b);
  uVar9 = _UNK_0016eced;
  if (local_28 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x1b);
  }
  *(ulong *)((long)local_28 + 0xb) = CONCAT35(_UNK_0016ecea,CONCAT41(_UNK_0016ece6,DAT_0016ece5));
  *(undefined8 *)((long)local_28 + 0x13) = uVar9;
  uVar6 = _UNK_0016ece6;
  uVar5 = _UNK_0016ece2;
  uVar4 = _UNK_0016ecde;
  *local_28 = _DAT_0016ecda;
  local_28[1] = uVar4;
  local_28[2] = uVar5;
  local_28[3] = uVar6;
  local_30 = 0x1b;
  local_20 = 0x1b;
  plVar12 = &local_30;
  goto LAB_005bb068;
LAB_005ba51b:
  bVar20 = bVar17;
  while( true ) {
    if (bVar20) goto LAB_005ba964;
    if (uVar16 == 0) break;
    uVar8 = 0;
    while ((0x20 < (ulong)local_40[uVar8] ||
           ((0x100003600U >> ((ulong)local_40[uVar8] & 0x3f) & 1) == 0))) {
      uVar8 = uVar8 + 1;
      if (uVar16 == uVar8) {
        bVar3 = true;
        bVar17 = true;
        goto LAB_005ba588;
      }
    }
    local_38 = uVar16 - (uVar8 + 1);
    local_40 = local_40 + uVar8 + 1;
    bVar20 = false;
    uVar15 = local_38;
    uVar16 = local_38;
    if (uVar8 != 0) {
LAB_005ba588:
      uVar16 = uVar15;
      goto LAB_005ba58b;
    }
  }
  bVar3 = true;
  bVar17 = true;
  uVar16 = 0;
  goto LAB_005ba51b;
LAB_005ba58b:
  bVar20 = bVar17;
  while( true ) {
    if (bVar20) goto LAB_005ba964;
    if (uVar16 == 0) break;
    uVar8 = 0;
    while ((0x20 < (ulong)local_40[uVar8] ||
           ((0x100003600U >> ((ulong)local_40[uVar8] & 0x3f) & 1) == 0))) {
      uVar8 = uVar8 + 1;
      if (uVar16 == uVar8) goto LAB_005ba640;
    }
    local_38 = uVar16 - (uVar8 + 1);
    local_40 = local_40 + uVar8 + 1;
    bVar20 = false;
    uVar15 = local_38;
    uVar16 = local_38;
    if (uVar8 != 0) goto LAB_005ba670;
  }
  bVar3 = true;
  bVar17 = true;
  uVar16 = 0;
  goto LAB_005ba58b;
LAB_005ba670:
  if (bVar17) goto LAB_005ba964;
  if (uVar15 == 0) {
    uVar15 = 0;
LAB_005ba640:
    bVar3 = true;
    bVar17 = true;
    goto LAB_005ba670;
  }
  uVar16 = 0;
  while ((0x20 < (ulong)local_40[uVar16] ||
         ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
    uVar16 = uVar16 + 1;
    if (uVar15 == uVar16) {
      bVar3 = true;
      goto LAB_005ba6c8;
    }
  }
  local_38 = uVar15 - (uVar16 + 1);
  local_40 = local_40 + uVar16 + 1;
  bVar17 = false;
  uVar15 = local_38;
  if (uVar16 != 0) goto LAB_005ba6c8;
  goto LAB_005ba670;
LAB_005ba6c8:
  uVar13 = 0;
  pbVar10 = local_40;
  bVar17 = bVar3;
  do {
    pbVar14 = pbVar10;
    if (bVar17) goto LAB_005ba966;
    if (local_38 == 0) {
      bVar3 = true;
      goto LAB_005ba966;
    }
    uVar15 = 0;
    do {
      if (((ulong)pbVar14[uVar15] < 0x21) &&
         ((0x100003600U >> ((ulong)pbVar14[uVar15] & 0x3f) & 1) != 0)) {
        local_38 = local_38 - (uVar15 + 1);
        local_40 = pbVar14 + uVar15 + 1;
        bVar17 = false;
        pbVar10 = local_40;
        goto joined_r0x005ba740;
      }
      uVar15 = uVar15 + 1;
    } while (local_38 != uVar15);
    bVar3 = true;
    bVar17 = true;
    pbVar10 = pbVar14;
    uVar15 = local_38;
joined_r0x005ba740:
  } while (uVar15 == 0);
  bVar1 = *pbVar14;
  if ((uVar15 == 1) && ((bVar1 == 0x2b || (uVar15 = 1, bVar1 == 0x2d)))) goto LAB_005ba966;
  if (bVar1 == 0x2d) {
    lVar11 = uVar15 - 1;
    if (uVar15 < 9) {
      if (lVar11 == 0) goto LAB_005ba917;
      uVar16 = 1;
      uVar18 = 0;
      do {
        if (9 < pbVar14[uVar16] - 0x30) goto LAB_005ba964;
        uVar18 = uVar18 * 10 - (pbVar14[uVar16] - 0x30);
        uVar16 = uVar16 + 1;
      } while (uVar15 != uVar16);
    }
    else {
      uVar18 = 0;
      do {
        pbVar14 = pbVar14 + 1;
        iVar19 = (int)((long)(int)uVar18 * 10);
        if ((long)iVar19 != (long)(int)uVar18 * 10) goto LAB_005ba966;
        uVar21 = *pbVar14 - 0x30;
        if ((9 < uVar21) || (uVar18 = iVar19 - uVar21, SBORROW4(iVar19,uVar21))) goto LAB_005ba964;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
  }
  else {
    if (bVar1 == 0x2b) {
      pbVar14 = pbVar14 + 1;
      uVar15 = uVar15 - 1;
    }
    if (uVar15 < 8) {
      if (uVar15 == 0) {
LAB_005ba917:
        uVar13 = 0;
        goto LAB_005ba966;
      }
      uVar18 = *pbVar14 - 0x30;
      if (uVar18 < 10) {
        if (uVar15 == 1) goto LAB_005ba951;
        if (pbVar14[1] - 0x30 < 10) {
          uVar18 = (pbVar14[1] - 0x30) + uVar18 * 10;
          if (uVar15 == 2) goto LAB_005ba951;
          if (pbVar14[2] - 0x30 < 10) {
            uVar18 = (pbVar14[2] - 0x30) + uVar18 * 10;
            if (uVar15 == 3) goto LAB_005ba951;
            if (pbVar14[3] - 0x30 < 10) {
              uVar18 = (pbVar14[3] - 0x30) + uVar18 * 10;
              if (uVar15 == 4) goto LAB_005ba951;
              if (pbVar14[4] - 0x30 < 10) {
                uVar18 = (pbVar14[4] - 0x30) + uVar18 * 10;
                if (uVar15 == 5) goto LAB_005ba951;
                if (pbVar14[5] - 0x30 < 10) {
                  uVar18 = (pbVar14[5] - 0x30) + uVar18 * 10;
                  if (uVar15 == 6) goto LAB_005ba951;
                  if (pbVar14[6] - 0x30 < 10) {
                    uVar13 = (pbVar14[6] - 0x30) + uVar18 * 10;
                    goto LAB_005ba966;
                  }
                }
              }
            }
          }
        }
      }
LAB_005ba964:
      uVar13 = 0;
      goto LAB_005ba966;
    }
    uVar18 = 0;
    do {
      iVar19 = (int)((long)(int)uVar18 * 10);
      if ((long)iVar19 != (long)(int)uVar18 * 10) goto LAB_005ba966;
      uVar21 = *pbVar14 - 0x30;
      if ((9 < uVar21) || (uVar18 = iVar19 + uVar21, SCARRY4(iVar19,uVar21))) goto LAB_005ba964;
      pbVar14 = pbVar14 + 1;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
LAB_005ba951:
  uVar13 = uVar18;
LAB_005ba966:
  uVar15 = local_38;
  do {
    bVar17 = bVar3;
    while( true ) {
      if (bVar17) goto LAB_005bb023;
      if (uVar15 == 0) break;
      uVar16 = 0;
      while ((0x20 < (ulong)local_40[uVar16] ||
             ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
        uVar16 = uVar16 + 1;
        if (uVar15 == uVar16) {
          bVar3 = true;
          goto LAB_005ba9bf;
        }
      }
      local_38 = uVar15 - (uVar16 + 1);
      local_40 = local_40 + uVar16 + 1;
      bVar17 = false;
      uVar15 = local_38;
      if (uVar16 != 0) {
LAB_005ba9bf:
        uVar15 = local_38;
        goto LAB_005ba9c2;
      }
    }
    bVar3 = true;
    uVar15 = 0;
  } while( true );
LAB_005ba9c2:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005baa1f;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005baa1f:
      uVar15 = local_38;
      goto LAB_005baa22;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005ba9c2;
LAB_005baa22:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005baa7f;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005baa7f:
      uVar15 = local_38;
      goto LAB_005baa82;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005baa22;
LAB_005baa82:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005baadf;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005baadf:
      uVar15 = local_38;
      goto LAB_005baae2;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005baa82;
LAB_005baae2:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005bab3f;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005bab3f:
      uVar15 = local_38;
      goto LAB_005bab42;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005baae2;
LAB_005bab42:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005bab9f;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005bab9f:
      uVar15 = local_38;
      goto LAB_005baba2;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005bab42;
LAB_005baba2:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005babff;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005babff:
      uVar15 = local_38;
      goto LAB_005bac02;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005baba2;
LAB_005bac02:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005bac5f;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005bac5f:
      uVar15 = local_38;
      goto LAB_005bac62;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005bac02;
LAB_005bac62:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005bacbf;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005bacbf:
      uVar15 = local_38;
      goto LAB_005bacc2;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005bac62;
LAB_005bacc2:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005bad1f;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005bad1f:
      uVar15 = local_38;
      goto LAB_005bad22;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005bacc2;
LAB_005bad22:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005bad7f;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005bad7f:
      uVar15 = local_38;
      goto LAB_005bad82;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005bad22;
LAB_005bad82:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005baddf;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005baddf:
      uVar15 = local_38;
      goto LAB_005bade2;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005bad82;
LAB_005bade2:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005bae47;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
LAB_005bae47:
      uVar15 = local_38;
      goto LAB_005bae4a;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005bade2;
LAB_005bae4a:
  bVar17 = bVar3;
  while( true ) {
    if (bVar17) goto LAB_005bb023;
    if (uVar15 == 0) break;
    uVar16 = 0;
    while ((0x20 < (ulong)local_40[uVar16] ||
           ((0x100003600U >> ((ulong)local_40[uVar16] & 0x3f) & 1) == 0))) {
      uVar16 = uVar16 + 1;
      if (uVar15 == uVar16) {
        bVar3 = true;
        goto LAB_005baf20;
      }
    }
    local_38 = uVar15 - (uVar16 + 1);
    local_40 = local_40 + uVar16 + 1;
    bVar17 = false;
    uVar15 = local_38;
    if (uVar16 != 0) {
      goto LAB_005baf20;
    }
  }
  bVar3 = true;
  uVar15 = 0;
  goto LAB_005bae4a;
LAB_005baf20:
  do {
    pbVar10 = local_40;
    if ((bVar3) || (local_38 == 0)) goto LAB_005bb023;
    uVar15 = 0;
    do {
      if (((ulong)pbVar10[uVar15] < 0x21) &&
         ((0x100003600U >> ((ulong)pbVar10[uVar15] & 0x3f) & 1) != 0)) {
        local_38 = local_38 - (uVar15 + 1);
        bVar3 = false;
        local_40 = pbVar10 + uVar15 + 1;
        goto joined_r0x005baf6c;
      }
      uVar15 = uVar15 + 1;
    } while (local_38 != uVar15);
    bVar3 = true;
    local_40 = pbVar10;
    uVar15 = local_38;
joined_r0x005baf6c:
  } while (uVar15 == 0);
  bVar1 = *pbVar10;
  if ((uVar15 == 1) && ((bVar1 == 0x2b || (uVar15 = 1, bVar1 == 0x2d)))) {
LAB_005bb023:
    local_48 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x19);
    uVar9 = _UNK_0016ed06;
    if (local_48 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x19);
    }
    *(ulong *)((long)local_48 + 9) = CONCAT17(UNK_0016ed05,CONCAT43(_UNK_0016ed01,_DAT_0016ecfe));
    *(undefined8 *)((long)local_48 + 0x11) = uVar9;
    uVar6 = _UNK_0016ed01;
    uVar5 = _UNK_0016ecfd;
    uVar4 = _UNK_0016ecf9;
    *local_48 = _DAT_0016ecf5;
    local_48[1] = uVar4;
    local_48[2] = uVar5;
    local_48[3] = uVar6;
    local_50 = 0x19;
    local_40 = &DAT_00000019;
  }
  else {
    uVar16 = (ulong)(bVar1 == 0x2b);
    if (0x10 < uVar15 - uVar16) {
      uVar8 = 0;
      lVar11 = 0;
      while( true ) {
        if (lVar11 == uVar15 + -uVar16) goto LAB_005bb089;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar8;
        uVar7 = SUB168(auVar2 * ZEXT816(10),0);
        if (SUB168(auVar2 * ZEXT816(10),8) != 0) break;
        uVar18 = pbVar10[lVar11 + uVar16] - 0x30;
        uVar8 = uVar7 + uVar18;
        if ((9 < uVar18) || (lVar11 = lVar11 + 1, CARRY8(uVar7,(ulong)uVar18))) break;
      }
      goto LAB_005bb023;
    }
    if (uVar15 == uVar16) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      lVar11 = 0;
      do {
        if (9 < pbVar10[lVar11 + uVar16] - 0x30) goto LAB_005bb023;
        uVar8 = (ulong)(pbVar10[lVar11 + uVar16] - 0x30) + uVar8 * 10;
        lVar11 = lVar11 + 1;
      } while (lVar11 != uVar15 + -uVar16);
    }
LAB_005bb089:
    if ((uVar13 != 0) &&
       ((param_4 != '\0' || (((uVar13 & 0xffe00) != 0x200 && ((uVar13 & 0xff000) != 0x8000)))))) {
      *(uint *)(param_1 + 1) = uVar13;
      param_1[2] = uVar8;
      uVar9 = 0;
      goto LAB_005bb07b;
    }
    local_48 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x33);
    uVar9 = _UNK_00174248;
    if (local_48 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x33);
    }
    *(undefined8 *)(local_48 + 8) = _DAT_00174240;
    *(undefined8 *)(local_48 + 10) = uVar9;
    uVar9 = _UNK_00174238;
    *(undefined8 *)(local_48 + 4) = _DAT_00174230;
    *(undefined8 *)(local_48 + 6) = uVar9;
    uVar6 = _UNK_0017422c;
    uVar5 = _UNK_00174228;
    uVar4 = _UNK_00174224;
    *local_48 = _DAT_00174220;
    local_48[1] = uVar4;
    local_48[2] = uVar5;
    local_48[3] = uVar6;
    *(undefined4 *)((long)local_48 + 0x2f) = 0x6c616e69;
    local_50 = 0x33;
    local_40 = (byte *)0x33;
  }
  plVar12 = &local_50;
LAB_005bb068:
  uVar9 = FUN_006d4f60(0x15,plVar12);
  param_1[1] = uVar9;
  uVar9 = 1;
LAB_005bb07b:
  *param_1 = uVar9;
  return;
}

