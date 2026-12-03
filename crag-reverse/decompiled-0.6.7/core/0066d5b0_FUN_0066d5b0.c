// FUN_0066d5b0

/* WARNING: Type propagation algorithm not settling */

void FUN_0066d5b0(undefined8 *param_1,undefined8 *param_2,ulong *param_3,char *param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  byte bVar8;
  short sVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  byte *pbVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong *puVar23;
  
  puVar5 = (ulong *)param_3[2];
  *(undefined1 *)(param_1 + 1) = 5;
  *param_1 = 2;
  puVar21 = (ulong *)param_3[1];
  if (puVar21 <= puVar5) {
    uVar15 = 0;
LAB_0066de69:
    *param_1 = 1;
LAB_0066de90:
    param_2[1] = uVar15;
    return;
  }
  puVar20 = (ulong *)*param_2;
  uVar6 = param_2[1];
  puVar22 = puVar20 + uVar6 * 4;
  bVar1 = param_4[2];
  cVar2 = param_4[3];
  cVar3 = *param_4;
  cVar4 = param_4[1];
  uVar15 = 0;
  puVar19 = puVar5;
LAB_0066d620:
LAB_0066d62d:
  bVar8 = (byte)*puVar19;
  uVar10 = (ulong)bVar8;
  puVar14 = (ulong *)((long)puVar19 + 1);
  param_3[2] = (ulong)puVar14;
  if (uVar10 == 10) {
    *param_1 = 0;
    param_1[1] = (long)puVar14 - (long)puVar5;
    goto LAB_0066de90;
  }
  if (bVar8 != 0xd) {
    if ((&DAT_00189790)[uVar10] == '\0') {
      if (((uVar15 == 0 & bVar1) == 0) || ((bVar8 != 0x20 && (bVar8 != 9)))) {
        if (cVar2 != '\0') {
          while( true ) {
            if (bVar8 == 0) goto LAB_0066de85;
            puVar19 = puVar14;
            if ((int)uVar10 == 10) goto LAB_0066d99e;
            if ((int)uVar10 == 0xd) break;
            if (puVar21 <= puVar14) goto LAB_0066de69;
            bVar8 = (byte)*puVar14;
            uVar10 = (ulong)bVar8;
            puVar14 = (ulong *)((long)puVar14 + 1);
            param_3[2] = (ulong)puVar14;
          }
          goto LAB_0066d982;
        }
LAB_0066de85:
        *(undefined1 *)(param_1 + 1) = 0;
        goto LAB_0066de89;
      }
      puVar19 = puVar14;
      if (puVar14 < puVar21) {
        do {
          if (((byte)*puVar14 != 0x20) && (puVar19 = puVar14, (byte)*puVar14 != 9)) break;
          puVar14 = (ulong *)((long)puVar14 + 1);
          param_3[2] = (ulong)puVar14;
          puVar19 = puVar14;
        } while (puVar14 != puVar21);
      }
      goto LAB_0066d99e;
    }
    for (uVar10 = (long)puVar21 - (long)puVar14; 7 < uVar10; uVar10 = uVar10 - 8) {
      uVar17 = *puVar14;
      if ((&DAT_00189790)[uVar17 & 0xff] != '\x01') {
        uVar10 = 0;
        goto LAB_0066d74b;
      }
      if ((&DAT_00189790)[uVar17 >> 8 & 0xff] != '\x01') {
        uVar10 = 1;
        goto LAB_0066d74b;
      }
      if ((&DAT_00189790)[uVar17 >> 0x10 & 0xff] != '\x01') {
        uVar10 = 2;
        goto LAB_0066d74b;
      }
      if ((&DAT_00189790)[uVar17 >> 0x18 & 0xff] != '\x01') {
        uVar10 = 3;
        goto LAB_0066d74b;
      }
      if ((&DAT_00189790)[uVar17 >> 0x20 & 0xff] != '\x01') {
        uVar10 = 4;
        goto LAB_0066d74b;
      }
      if ((&DAT_00189790)[uVar17 >> 0x28 & 0xff] != '\x01') {
        uVar10 = 5;
        goto LAB_0066d74b;
      }
      if ((&DAT_00189790)[uVar17 >> 0x30 & 0xff] != '\x01') {
        uVar10 = 6;
        goto LAB_0066d74b;
      }
      if ((&DAT_00189790)[uVar17 >> 0x38] == '\0') {
        uVar10 = 7;
        goto LAB_0066d74b;
      }
      puVar14 = puVar14 + 1;
    }
    uVar17 = 0;
    do {
      uVar13 = uVar17;
      if ((ulong *)((long)puVar14 + uVar13) == puVar21) goto LAB_0066d74b;
      uVar17 = uVar13 + 1;
    } while ((&DAT_00189790)[(byte)*(ulong *)((long)puVar14 + uVar13)] != '\0');
    uVar10 = uVar13;
LAB_0066d74b:
    puVar23 = (ulong *)((long)puVar14 + uVar10);
    param_3[2] = (ulong)puVar23;
    if (puVar21 <= puVar23) {
LAB_0066de72:
      *param_1 = 1;
      goto LAB_0066de79;
    }
    bVar8 = (byte)*puVar23;
    puVar14 = (ulong *)((long)puVar23 + 1);
    param_3[2] = (ulong)puVar14;
    uVar10 = *param_3;
    *param_3 = (ulong)puVar14;
    puVar7 = puVar14;
    if (bVar8 == 0x3a) {
joined_r0x0066d880:
      while( true ) {
        if (puVar21 <= puVar7) goto LAB_0066de72;
        bVar8 = (byte)*puVar7;
        uVar17 = (ulong)bVar8;
        puVar19 = (ulong *)((long)puVar7 + 1);
        param_3[2] = (ulong)puVar19;
        if ((uVar17 != 0x20) && (bVar8 != 9)) break;
        *param_3 = (ulong)puVar19;
        puVar14 = puVar19;
        puVar7 = puVar19;
      }
      if (""[uVar17] != '\x01') {
        if (bVar8 != 10) {
          if (bVar8 != 0xd) {
            if (cVar2 != '\0') goto joined_r0x0066dce3;
            goto LAB_0066df04;
          }
          if (puVar21 <= puVar19) goto LAB_0066dede;
          bVar8 = *(byte *)((long)puVar7 + 1);
          puVar19 = (ulong *)((long)puVar7 + 2);
          param_3[2] = (ulong)puVar19;
          if (bVar8 != 10) goto LAB_0066dee8;
        }
        if (cVar4 == '\0') goto LAB_0066ddaa;
        if (puVar19 < puVar21) goto code_r0x0066d90c;
        goto LAB_0066de72;
      }
      goto LAB_0066d9c0;
    }
    if (cVar3 != '\0') {
      do {
        if ((bVar8 != 0x20) && (bVar8 != 9)) goto LAB_0066d932;
        if (puVar21 <= puVar14) goto LAB_0066de72;
        bVar8 = (byte)*puVar14;
        puVar14 = (ulong *)((long)puVar14 + 1);
        param_3[2] = (ulong)puVar14;
      } while (bVar8 != 0x3a);
      *param_3 = (ulong)puVar14;
      puVar7 = puVar14;
      goto joined_r0x0066d880;
    }
LAB_0066d932:
    if (cVar2 == '\0') goto LAB_0066de85;
    while( true ) {
      if (bVar8 == 0) goto LAB_0066de85;
      puVar19 = puVar14;
      if (bVar8 == 10) goto LAB_0066d99e;
      if (bVar8 == 0xd) break;
      if (puVar21 <= puVar14) goto LAB_0066de69;
      bVar8 = (byte)*puVar14;
      puVar14 = (ulong *)((long)puVar14 + 1);
      param_3[2] = (ulong)puVar14;
    }
LAB_0066d982:
    if (puVar21 <= puVar14) goto LAB_0066df0d;
    uVar10 = *puVar14;
    param_3[2] = (long)puVar14 + 1U;
    puVar19 = (ulong *)((long)puVar14 + 1U);
    if ((byte)uVar10 == 10) goto LAB_0066d99e;
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 2;
    goto LAB_0066de90;
  }
  uVar16 = 1;
  if (puVar14 < puVar21) {
    bVar1 = *(byte *)((long)puVar19 + 1);
    param_3[2] = (long)puVar19 + 2U;
    if (bVar1 == 10) {
      *param_1 = 0;
      param_1[1] = (long)((long)puVar19 + 2U) - (long)puVar5;
      goto LAB_0066de90;
    }
    *(undefined1 *)(param_1 + 1) = 2;
    uVar16 = 2;
  }
  *param_1 = uVar16;
  goto LAB_0066de90;
LAB_0066d9c0:
  if (DAT_00715e7c == 0) {
    if (DAT_00715f50 == 0) {
      sVar9 = FUN_006d46a0();
      uVar17 = DAT_00715f50;
    }
    else {
      sVar9 = (short)DAT_00715f50;
      uVar17 = DAT_00715f50;
    }
    bVar8 = 1;
    DAT_00715f50 = uVar17;
    if (-1 < sVar9) {
      if (uVar17 == 0) {
        uVar17 = FUN_006d46a0();
      }
      bVar8 = (byte)(uVar17 >> 0xb) & 1 ^ 3;
    }
    DAT_00715e7c = bVar8;
    if (bVar8 != 1) goto LAB_0066d9d7;
LAB_0066db43:
    FUN_0066dfc0(param_3);
  }
  else {
    if (DAT_00715e7c == 1) goto LAB_0066db43;
LAB_0066d9d7:
    if (DAT_00715e7c != 2) {
      do {
        while (7 < (ulong)((long)puVar21 - (long)puVar19)) {
          uVar17 = *puVar19;
          uVar17 = ((uVar17 ^ 0x7f7f7f7f7f7f7f7f) + 0xfefefefefefefeff | uVar17 + 0xdfdfdfdfdfdfdfe0
                   ) & ~uVar17;
          if ((uVar17 & 0x8080808080808080) != 0) {
            if ((char)uVar17 < '\0') {
              lVar11 = 0;
            }
            else {
              lVar11 = 1;
              if (-1 < (short)uVar17) {
                lVar11 = 2;
                if (((((uVar17 & 0x800000) == 0) && (lVar11 = 3, -1 < (int)uVar17)) &&
                    (lVar11 = 4, (uVar17 >> 0x27 & 1) == 0)) &&
                   (lVar11 = 5, (uVar17 >> 0x2f & 1) == 0)) {
                  lVar11 = 7 - (ulong)((uVar17 >> 0x37 & 1) != 0);
                }
              }
            }
            puVar19 = (ulong *)((long)puVar19 + lVar11);
            param_3[2] = (ulong)puVar19;
            break;
          }
          puVar19 = puVar19 + 1;
          param_3[2] = (ulong)puVar19;
        }
        if ((puVar21 <= puVar19) || (""[(byte)*puVar19] != '\x01')) goto LAB_0066db79;
        puVar19 = (ulong *)((long)puVar19 + 1);
        param_3[2] = (ulong)puVar19;
      } while( true );
    }
    FUN_0066e150(param_3);
  }
LAB_0066db79:
  puVar21 = (ulong *)param_3[1];
  puVar14 = (ulong *)param_3[2];
  if (puVar21 <= puVar14) goto LAB_0066de72;
  bVar8 = (byte)*puVar14;
  puVar19 = (ulong *)((long)puVar14 + 1);
  param_3[2] = (ulong)puVar19;
  lVar11 = -1;
  if (bVar8 != 10) {
    if (bVar8 != 0xd) goto LAB_0066dd38;
    if (puVar21 <= puVar19) goto LAB_0066dede;
    bVar8 = *(byte *)((long)puVar14 + 1);
    puVar19 = (ulong *)((long)puVar14 + 2);
    param_3[2] = (ulong)puVar19;
    lVar11 = -2;
    if (bVar8 != 10) goto LAB_0066dee8;
  }
  if (cVar4 == '\0') goto LAB_0066ddf0;
  if (puVar19 < puVar21) goto code_r0x0066dbe4;
  goto LAB_0066de72;
LAB_0066dd38:
  if (cVar2 == '\0') {
LAB_0066df38:
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = 2;
    goto LAB_0066de90;
  }
  while( true ) {
    if (bVar8 == 0) goto LAB_0066df38;
    if (bVar8 == 10) goto LAB_0066d99e;
    if (bVar8 == 0xd) break;
    if (puVar21 <= puVar19) {
      *param_1 = 1;
      goto LAB_0066de90;
    }
    bVar8 = (byte)*puVar19;
    puVar19 = (ulong *)((long)puVar19 + 1);
    param_3[2] = (ulong)puVar19;
  }
  if (puVar19 < puVar21) {
    uVar10 = *puVar19;
    param_3[2] = (long)puVar19 + 1U;
    puVar19 = (ulong *)((long)puVar19 + 1U);
    if ((byte)uVar10 == 10) goto LAB_0066d99e;
    *(undefined1 *)(param_1 + 1) = 1;
    uVar16 = 2;
  }
  else {
    uVar16 = 1;
  }
  *param_1 = uVar16;
  goto LAB_0066de90;
code_r0x0066dbe4:
  if (((byte)*puVar19 != 9) && ((byte)*puVar19 != 0x20)) {
LAB_0066ddf0:
    puVar14 = (ulong *)*param_3;
    *param_3 = (ulong)puVar19;
    if (puVar20 == puVar22) goto LAB_0066df2b;
    uVar17 = (long)puVar23 - uVar10;
    pbVar12 = (byte *)((long)puVar19 + (lVar11 - (long)puVar14));
    if (pbVar12 == (byte *)0x0) {
      pbVar18 = (byte *)0x0;
      goto LAB_0066ddc5;
    }
    pbVar18 = pbVar12;
    goto LAB_0066de1e;
  }
  goto LAB_0066d9c0;
  while (pbVar18 = pbVar18 + -1, pbVar18 != (byte *)0x0) {
LAB_0066de1e:
    if ((0x20 < (ulong)*(byte *)((long)puVar14 + (long)(pbVar18 + -1))) ||
       ((0x100002600U >> ((ulong)*(byte *)((long)puVar14 + (long)(pbVar18 + -1)) & 0x3f) & 1) == 0))
    {
      if (pbVar12 < pbVar18) {
                    /* try { // try from 0066df92 to 0066dfa2 has its CatchHandler @ 0066dfa5 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,pbVar18,pbVar12,&PTR_s__work_vendor_httparse_1_10_1_src_0070edf8);
      }
      goto LAB_0066ddc5;
    }
  }
  pbVar18 = pbVar12;
LAB_0066ddc5:
  *puVar20 = uVar10;
  puVar20[1] = uVar17;
  puVar20[2] = (ulong)puVar14;
  puVar20[3] = (ulong)pbVar18;
  puVar20 = puVar20 + 4;
  uVar15 = uVar15 + 1;
  if (puVar21 <= puVar19) goto LAB_0066de69;
  goto LAB_0066d620;
joined_r0x0066dce3:
  if (bVar8 == 0) goto LAB_0066df04;
  if ((int)uVar17 == 10) goto LAB_0066d99e;
  if ((int)uVar17 == 0xd) goto LAB_0066dd17;
  if (puVar21 <= puVar19) goto LAB_0066de69;
  bVar8 = (byte)*puVar19;
  uVar17 = (ulong)bVar8;
  puVar19 = (ulong *)((long)puVar19 + 1);
  param_3[2] = (ulong)puVar19;
  goto joined_r0x0066dce3;
LAB_0066df04:
  *(undefined1 *)(param_1 + 1) = 1;
LAB_0066de89:
  *param_1 = 2;
  goto LAB_0066de90;
LAB_0066dd17:
  if (puVar21 <= puVar19) {
LAB_0066df0d:
    *param_1 = 1;
    goto LAB_0066de90;
  }
  uVar10 = *puVar19;
  param_3[2] = (long)puVar19 + 1U;
  puVar19 = (ulong *)((long)puVar19 + 1U);
  if ((byte)uVar10 != 10) {
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = 2;
    goto LAB_0066de90;
  }
LAB_0066d99e:
  *param_3 = (ulong)puVar19;
  if (puVar21 <= puVar19) goto LAB_0066de69;
  goto LAB_0066d62d;
LAB_0066dede:
  *param_1 = 1;
  goto LAB_0066de79;
LAB_0066dee8:
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = 2;
LAB_0066de79:
  goto LAB_0066de90;
code_r0x0066d90c:
  puVar7 = puVar19;
  if (((byte)*puVar19 != 9) && ((byte)*puVar19 != 0x20)) {
LAB_0066ddaa:
    *param_3 = (ulong)puVar19;
    if (puVar20 == puVar22) goto LAB_0066df2b;
    uVar17 = (long)puVar23 - uVar10;
    pbVar18 = (byte *)0x0;
    goto LAB_0066ddc5;
  }
  goto joined_r0x0066d880;
LAB_0066df2b:
  uVar15 = uVar6 & 0x7ffffffffffffff;
  goto LAB_0066de90;
}

