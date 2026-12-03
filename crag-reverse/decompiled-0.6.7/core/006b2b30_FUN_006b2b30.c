// FUN_006b2b30

void FUN_006b2b30(undefined8 *param_1,long *param_2,undefined4 param_3,ushort param_4)

{
  byte bVar1;
  uint3 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  uint *puVar5;
  byte *pbVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  char cVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  undefined8 uVar18;
  
  uVar12 = (uint)param_4;
  puVar7 = (uint *)(ulong)(uVar12 - 3);
  cVar11 = (char)((uint)param_3 >> 8);
  if (0x25 < uVar12 - 3) {
    if (uVar12 != 0x1f02) {
      puVar16 = puVar7;
      if (uVar12 != 0x1f21) goto switchD_006b2b4e_caseD_d;
      goto switchD_006b2b4e_caseD_1a;
    }
switchD_006b2b4e_caseD_17:
    puVar10 = (uint *)*param_2;
    puVar17 = (uint *)param_2[1];
    puVar7 = puVar10;
    if (puVar17 == (uint *)0x0) {
LAB_006b2e0f:
      uVar4 = 0x13;
      goto LAB_006b341a;
    }
    puVar7 = (uint *)((long)puVar10 + (long)puVar17);
    puVar5 = (uint *)0x0;
    iVar8 = 0;
    do {
      puVar17 = (uint *)((long)puVar17 + -1);
      puVar16 = (uint *)((long)puVar10 + 1);
      bVar1 = (byte)*puVar10;
      if ((iVar8 == 0x3f) && (1 < bVar1)) goto LAB_006b320e;
      puVar5 = (uint *)((ulong)puVar5 | (ulong)(bVar1 & 0x7f) << ((byte)iVar8 & 0x3f));
      if (-1 < (char)bVar1) {
        *param_2 = (long)puVar16;
        param_2[1] = (long)puVar17;
        uVar9 = (uint)puVar5 >> 8;
        uVar12 = (uint)((ulong)puVar5 >> 0x10);
        uVar15 = (ulong)puVar5 & 0xffffffff00000000;
        uVar18 = 0x1d;
        goto LAB_006b3460;
      }
      iVar8 = iVar8 + 7;
      puVar10 = puVar16;
    } while (puVar17 != (uint *)0x0);
LAB_006b308a:
    *param_2 = (long)puVar7;
    param_2[1] = 0;
    uVar4 = 0x13;
LAB_006b341a:
    *(undefined1 *)(param_1 + 1) = uVar4;
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(undefined2 *)((long)param_1 + 0xe) = 0;
    *(undefined4 *)((long)param_1 + 10) = 0;
    param_1[2] = puVar7;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  puVar16 = (uint *)((long)&switchD_006b2b4e::switchdataD_001609c8 +
                    (long)(int)(&switchD_006b2b4e::switchdataD_001609c8)[(long)puVar7]);
  switch(puVar7) {
  case (uint *)0x0:
    puVar7 = (uint *)*param_2;
    if ((ulong)param_2[1] < 2) {
LAB_006b2fae:
      *(undefined1 *)(param_1 + 1) = 0x13;
      *(undefined1 *)((long)param_1 + 0xf) = 0;
      *(undefined2 *)((long)param_1 + 0xd) = 0;
      *(undefined4 *)((long)param_1 + 9) = 0;
      param_1[2] = puVar7;
      *param_1 = 0xffffffffffffffff;
      return;
    }
    puVar10 = (uint *)(param_2[1] - 2);
    puVar5 = (uint *)((long)puVar7 + 2);
    *param_2 = (long)puVar5;
    param_2[1] = (long)puVar10;
    puVar16 = (uint *)(ulong)(ushort)*puVar7;
    lVar13 = (long)puVar10 - (long)puVar16;
    if (puVar10 < puVar16) goto LAB_006b348b;
    goto LAB_006b2f7f;
  case (uint *)0x1:
    puVar7 = (uint *)*param_2;
    if ((ulong)param_2[1] < 4) goto LAB_006b2fae;
    puVar10 = (uint *)(param_2[1] - 4);
    puVar5 = puVar7 + 1;
    *param_2 = (long)puVar5;
    param_2[1] = (long)puVar10;
    puVar16 = (uint *)(ulong)*puVar7;
    lVar13 = (long)puVar10 - (long)puVar16;
    if (puVar10 < puVar16) goto LAB_006b348b;
    goto LAB_006b2f7f;
  case (uint *)0x2:
    puVar5 = (uint *)*param_2;
    if ((ulong)param_2[1] < 2) goto LAB_006b348b;
    *param_2 = (long)((long)puVar5 + 2);
    param_2[1] = param_2[1] - 2;
    uVar12 = *puVar5;
    puVar5 = (uint *)(ulong)(ushort)uVar12;
    uVar9 = (uint)(ushort)((ushort)uVar12 >> 8);
    uVar18 = 3;
    goto LAB_006b30fe;
  case (uint *)0x3:
    puVar7 = (uint *)*param_2;
    if ((ulong)param_2[1] < 4) {
      *(undefined1 *)(param_1 + 1) = 0x13;
      *(undefined1 *)((long)param_1 + 0xb) = 0;
      *(undefined2 *)((long)param_1 + 9) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      param_1[2] = puVar7;
      *param_1 = 0xffffffffffffffff;
      return;
    }
    *param_2 = (long)(puVar7 + 1);
    param_2[1] = param_2[1] - 4;
    uVar12 = *puVar7;
    puVar5 = (uint *)(ulong)uVar12;
    uVar9 = uVar12 >> 8;
    uVar12 = uVar12 >> 0x10;
    uVar18 = 4;
    uVar15 = 0;
    break;
  case (uint *)0x4:
    puVar7 = (uint *)*param_2;
    if (7 < (ulong)param_2[1]) {
      *param_2 = (long)(puVar7 + 2);
      param_2[1] = param_2[1] - 8;
      uVar12 = *puVar7;
      puVar5 = (uint *)(ulong)uVar12;
      uVar9 = uVar12 >> 8;
      uVar12 = uVar12 >> 0x10;
      uVar15 = (ulong)(uint3)puVar7[1] << 0x20 | (ulong)*(byte *)((long)puVar7 + 7) << 0x38;
      uVar18 = 5;
      break;
    }
    goto LAB_006b3322;
  case (uint *)0x5:
    puVar5 = (uint *)*param_2;
    puVar7 = (uint *)param_2[1];
    if (puVar7 != (uint *)0x0) {
      puVar16 = (uint *)0x0;
      do {
        if (*(byte *)((long)puVar5 + (long)puVar16) == 0) {
          *param_2 = (long)((byte *)((long)puVar5 + (long)puVar16) + 1);
          param_2[1] = (long)((long)puVar7 + ~(ulong)puVar16);
          uVar9 = (uint)puVar5 >> 8;
          uVar12 = (uint)((ulong)puVar5 >> 0x10);
          uVar15 = (ulong)puVar5 & 0xffffffff00000000;
          uVar18 = 0x1f;
          goto LAB_006b3460;
        }
        puVar16 = (uint *)((long)puVar16 + 1);
      } while (puVar7 != puVar16);
    }
LAB_006b348b:
    param_1[1] = 0x13;
    param_1[2] = puVar5;
    *param_1 = 0xffffffffffffffff;
    return;
  case (uint *)0x6:
    puVar7 = (uint *)*param_2;
    puVar17 = (uint *)param_2[1];
    if (puVar17 == (uint *)0x0) {
      uVar4 = 0x13;
      goto LAB_006b341a;
    }
    puVar10 = (uint *)((long)puVar7 + (long)puVar17);
    puVar16 = (uint *)0x0;
    iVar8 = 0;
    puVar3 = puVar7;
    do {
      puVar17 = (uint *)((long)puVar17 + -1);
      puVar5 = (uint *)((long)puVar3 + 1);
      bVar1 = (byte)*puVar3;
      puVar7 = puVar10;
      if ((iVar8 == 0x3f) && (1 < bVar1)) {
        *param_2 = (long)puVar5;
        goto LAB_006b3414;
      }
      puVar16 = (uint *)((ulong)puVar16 | (ulong)(bVar1 & 0x7f) << ((byte)iVar8 & 0x3f));
      if (-1 < (char)bVar1) {
        *param_2 = (long)puVar5;
        param_2[1] = (long)puVar17;
        if (puVar17 < puVar16) goto LAB_006b348b;
        *param_2 = (long)((long)puVar5 + (long)puVar16);
        param_2[1] = (long)puVar17 - (long)puVar16;
        goto LAB_006b2f8a;
      }
      iVar8 = iVar8 + 7;
      puVar3 = puVar5;
    } while (puVar17 != (uint *)0x0);
    goto LAB_006b308a;
  case (uint *)0x7:
    puVar7 = (uint *)*param_2;
    if (param_2[1] == 0) goto LAB_006b2fae;
    puVar10 = (uint *)(param_2[1] + -1);
    puVar5 = (uint *)((long)puVar7 + 1);
    *param_2 = (long)puVar5;
    param_2[1] = (long)puVar10;
    puVar16 = (uint *)(ulong)(byte)*puVar7;
    lVar13 = (long)puVar10 - (long)puVar16;
    if (puVar10 < puVar16) goto LAB_006b348b;
LAB_006b2f7f:
    *param_2 = (long)((long)puVar5 + (long)puVar16);
    param_2[1] = lVar13;
LAB_006b2f8a:
    uVar9 = (uint)puVar5 >> 8;
    uVar12 = (uint)((ulong)puVar5 >> 0x10);
    uVar15 = (ulong)puVar5 & 0xffffffff00000000;
    uVar18 = 1;
    break;
  case (uint *)0x8:
    pbVar6 = (byte *)*param_2;
    if (param_2[1] == 0) {
LAB_006b31ef:
      *(undefined2 *)(param_1 + 1) = 0x13;
      *(undefined2 *)((long)param_1 + 0xe) = 0;
      *(undefined4 *)((long)param_1 + 10) = 0;
      param_1[2] = pbVar6;
      *param_1 = 0xffffffffffffffff;
      return;
    }
    *param_2 = (long)(pbVar6 + 1);
    param_2[1] = param_2[1] + -1;
    puVar5 = (uint *)(ulong)*pbVar6;
    uVar18 = 2;
    goto LAB_006b30fc;
  case (uint *)0x9:
    pbVar6 = (byte *)*param_2;
    if (param_2[1] == 0) goto LAB_006b31ef;
    *param_2 = (long)(pbVar6 + 1);
    param_2[1] = param_2[1] + -1;
    puVar5 = (uint *)(ulong)(*pbVar6 != 0);
    uVar18 = 9;
    goto LAB_006b30fc;
  case (uint *)0xa:
    lVar13 = param_2[1];
    iVar8 = 0;
    uVar15 = 0;
    puVar7 = (uint *)*param_2;
    do {
      lVar13 = lVar13 + -1;
      if (lVar13 == -1) {
        uVar4 = 0x13;
LAB_006b3345:
        *(undefined1 *)(param_1 + 1) = uVar4;
        *(undefined1 *)((long)param_1 + 9) = 0;
        *(undefined2 *)((long)param_1 + 0xe) = 0;
        *(undefined4 *)((long)param_1 + 10) = 0;
        param_1[2] = puVar7;
        *param_1 = 0xffffffffffffffff;
        return;
      }
      puVar16 = (uint *)((long)puVar7 + 1);
      *param_2 = (long)puVar16;
      param_2[1] = lVar13;
      bVar1 = (byte)*puVar7;
      uVar12 = (uint)bVar1;
      puVar7 = (uint *)(ulong)uVar12;
      if (((iVar8 == 0x3f) && (uVar12 != 0x7f)) && (uVar12 != 0)) {
        uVar4 = 7;
        goto LAB_006b3345;
      }
      uVar15 = uVar15 | (ulong)(uVar12 & 0x7f) << ((byte)iVar8 & 0x3f);
      iVar8 = iVar8 + 7;
      puVar7 = puVar16;
    } while ((char)bVar1 < '\0');
    uVar14 = -1L << ((byte)iVar8 & 0x3f);
    if (bVar1 < 0x40) {
      uVar14 = 0;
    }
    if (0x3f < iVar8) {
      uVar14 = 0;
    }
    puVar5 = (uint *)(uVar15 | uVar14);
    uVar9 = (uint)puVar5 >> 8;
    uVar12 = (uint)((ulong)puVar5 >> 0x10);
    uVar15 = (ulong)puVar5 & 0xffffffff00000000;
    uVar18 = 6;
    break;
  case (uint *)0xb:
    if (cVar11 == '\b') {
      puVar7 = (uint *)*param_2;
      if ((ulong)param_2[1] < 8) goto LAB_006b3322;
      *param_2 = (long)(puVar7 + 2);
      param_2[1] = param_2[1] - 8;
      puVar5 = (uint *)(((ulong)*puVar7 << 8 | (ulong)(uint3)puVar7[1] << 0x28) >> 8 |
                       (ulong)*(byte *)((long)puVar7 + 7) << 0x38);
    }
    else {
      puVar7 = (uint *)*param_2;
      if ((ulong)param_2[1] < 4) goto LAB_006b3322;
      *param_2 = (long)(puVar7 + 1);
      param_2[1] = param_2[1] - 4;
      puVar5 = (uint *)(ulong)*puVar7;
    }
    uVar9 = (uint)puVar5 >> 8;
    uVar12 = (uint)((ulong)puVar5 >> 0x10);
    uVar15 = (ulong)puVar5 & 0xffffffff00000000;
    uVar18 = 0x1a;
    break;
  case (uint *)0xc:
    puVar10 = (uint *)*param_2;
    puVar17 = (uint *)param_2[1];
    puVar7 = puVar10;
    if (puVar17 != (uint *)0x0) {
      puVar7 = (uint *)((long)puVar10 + (long)puVar17);
      puVar5 = (uint *)0x0;
      iVar8 = 0;
      do {
        puVar17 = (uint *)((long)puVar17 + -1);
        puVar16 = (uint *)((long)puVar10 + 1);
        bVar1 = (byte)*puVar10;
        if ((iVar8 == 0x3f) && (1 < bVar1)) goto LAB_006b320e;
        puVar5 = (uint *)((ulong)puVar5 | (ulong)(bVar1 & 0x7f) << ((byte)iVar8 & 0x3f));
        if (-1 < (char)bVar1) {
          *param_2 = (long)puVar16;
          param_2[1] = (long)puVar17;
          uVar9 = (uint)puVar5 >> 8;
          uVar12 = (uint)((ulong)puVar5 >> 0x10);
          uVar15 = (ulong)puVar5 & 0xffffffff00000000;
          uVar18 = 7;
          goto LAB_006b3460;
        }
        iVar8 = iVar8 + 7;
        puVar10 = puVar16;
      } while (puVar17 != (uint *)0x0);
      goto LAB_006b308a;
    }
    goto LAB_006b2e0f;
  default:
switchD_006b2b4e_caseD_d:
    *(undefined1 *)(param_1 + 1) = 0xc;
    *(ushort *)((long)param_1 + 10) = param_4;
    *param_1 = 0xffffffffffffffff;
    return;
  case (uint *)0x14:
    if (cVar11 == '\b') {
      puVar7 = (uint *)*param_2;
      if ((ulong)param_2[1] < 8) goto LAB_006b3322;
      *param_2 = (long)(puVar7 + 2);
      param_2[1] = param_2[1] - 8;
      puVar5 = (uint *)(((ulong)*puVar7 << 8 | (ulong)(uint3)puVar7[1] << 0x28) >> 8 |
                       (ulong)*(byte *)((long)puVar7 + 7) << 0x38);
    }
    else {
      puVar7 = (uint *)*param_2;
      if ((ulong)param_2[1] < 4) goto LAB_006b3322;
      *param_2 = (long)(puVar7 + 1);
      param_2[1] = param_2[1] - 4;
      puVar5 = (uint *)(ulong)*puVar7;
    }
    uVar9 = (uint)puVar5 >> 8;
    uVar12 = (uint)((ulong)puVar5 >> 0x10);
    uVar15 = (ulong)puVar5 & 0xffffffff00000000;
    uVar18 = 10;
    break;
  case (uint *)0x17:
    goto switchD_006b2b4e_caseD_17;
  case (uint *)0x1a:
switchD_006b2b4e_caseD_1a:
    if (cVar11 == '\b') {
      puVar7 = (uint *)*param_2;
      if ((ulong)param_2[1] < 8) {
LAB_006b3322:
        *(undefined1 *)(param_1 + 1) = 0x13;
        *(undefined1 *)((long)param_1 + 0xf) = 0;
        *(undefined2 *)((long)param_1 + 0xd) = 0;
        *(undefined4 *)((long)param_1 + 9) = 0;
        param_1[2] = puVar7;
        *param_1 = 0xffffffffffffffff;
        return;
      }
      *param_2 = (long)(puVar7 + 2);
      param_2[1] = param_2[1] - 8;
      puVar5 = (uint *)(((ulong)*puVar7 << 8 | (ulong)(uint3)puVar7[1] << 0x28) >> 8 |
                       (ulong)*(byte *)((long)puVar7 + 7) << 0x38);
    }
    else {
      puVar7 = (uint *)*param_2;
      if ((ulong)param_2[1] < 4) goto LAB_006b3322;
      *param_2 = (long)(puVar7 + 1);
      param_2[1] = param_2[1] - 4;
      puVar5 = (uint *)(ulong)*puVar7;
    }
    uVar9 = (uint)puVar5 >> 8;
    uVar12 = (uint)((ulong)puVar5 >> 0x10);
    uVar15 = (ulong)puVar5 & 0xffffffff00000000;
    uVar18 = 0x1b;
    break;
  case (uint *)0x1b:
    puVar5 = (uint *)*param_2;
    if ((ulong)param_2[1] < 0x10) goto LAB_006b348b;
    *param_2 = (long)(puVar5 + 4);
    param_2[1] = param_2[1] - 0x10;
    uVar9 = (uint)puVar5 >> 8;
    uVar12 = (uint)((ulong)puVar5 >> 0x10);
    uVar15 = (ulong)puVar5 & 0xffffffff00000000;
    uVar18 = 1;
    puVar16 = (uint *)&DAT_00000010;
    break;
  case (uint *)0x1c:
    if (cVar11 == '\b') {
      puVar7 = (uint *)*param_2;
      if ((ulong)param_2[1] < 8) goto LAB_006b3322;
      *param_2 = (long)(puVar7 + 2);
      param_2[1] = param_2[1] - 8;
      puVar5 = (uint *)(((ulong)*puVar7 << 8 | (ulong)(uint3)puVar7[1] << 0x28) >> 8 |
                       (ulong)*(byte *)((long)puVar7 + 7) << 0x38);
    }
    else {
      puVar7 = (uint *)*param_2;
      if ((ulong)param_2[1] < 4) goto LAB_006b3322;
      *param_2 = (long)(puVar7 + 1);
      param_2[1] = param_2[1] - 4;
      puVar5 = (uint *)(ulong)*puVar7;
    }
    uVar9 = (uint)puVar5 >> 8;
    uVar12 = (uint)((ulong)puVar5 >> 0x10);
    uVar15 = (ulong)puVar5 & 0xffffffff00000000;
    uVar18 = 0x1e;
    break;
  case (uint *)0x22:
    puVar7 = (uint *)*param_2;
    if (param_2[1] == 0) goto LAB_006b3322;
    *param_2 = (long)((long)puVar7 + 1);
    param_2[1] = param_2[1] + -1;
    puVar5 = (uint *)(ulong)(byte)*puVar7;
    uVar18 = 0x1d;
LAB_006b30fc:
    uVar9 = 0;
LAB_006b30fe:
    uVar12 = 0;
    uVar15 = 0;
    break;
  case (uint *)0x23:
    puVar7 = (uint *)*param_2;
    if ((ulong)param_2[1] < 2) goto LAB_006b3322;
    *param_2 = (long)((long)puVar7 + 2);
    param_2[1] = param_2[1] - 2;
    puVar5 = (uint *)(ulong)(ushort)*puVar7;
    uVar9 = (uint)(ushort)((ushort)*puVar7 >> 8);
    uVar18 = 0x1d;
    goto LAB_006b30fe;
  case (uint *)0x24:
    puVar2 = (uint3 *)*param_2;
    if ((ulong)param_2[1] < 3) {
      *(undefined1 *)(param_1 + 1) = 0x13;
      *(undefined1 *)((long)param_1 + 0xf) = 0;
      *(undefined2 *)((long)param_1 + 0xd) = 0;
      *(undefined4 *)((long)param_1 + 9) = 0;
      param_1[2] = puVar2;
      *param_1 = 0xffffffffffffffff;
      return;
    }
    *param_2 = (long)puVar2 + 3;
    param_2[1] = param_2[1] - 3;
    puVar5 = (uint *)(ulong)(ushort)*puVar2;
    uVar12 = (uint)*(byte *)((long)puVar2 + 2);
    uVar9 = (uint)(*puVar2 >> 8);
    goto LAB_006b2cbe;
  case (uint *)0x25:
    puVar7 = (uint *)*param_2;
    if ((ulong)param_2[1] < 4) goto LAB_006b3322;
    *param_2 = (long)(puVar7 + 1);
    param_2[1] = param_2[1] - 4;
    uVar12 = *puVar7;
    puVar5 = (uint *)(ulong)uVar12;
    uVar9 = uVar12 >> 8;
    uVar12 = uVar12 >> 0x10;
LAB_006b2cbe:
    uVar18 = 0x1d;
    uVar15 = 0;
  }
LAB_006b3460:
  *param_1 = uVar18;
  param_1[1] = ((uint)puVar5 & 0xff | (uVar9 & 0xff) << 8 | uVar12 << 0x10) | uVar15;
  param_1[2] = puVar16;
  return;
LAB_006b320e:
  *param_2 = (long)puVar16;
LAB_006b3414:
  param_2[1] = (long)puVar17;
  uVar4 = 6;
  goto LAB_006b341a;
}

