// FUN_006a1670

void FUN_006a1670(undefined8 *param_1,long *param_2)

{
  ushort *puVar1;
  uint *puVar2;
  byte *pbVar3;
  ushort uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  uint *puVar9;
  long lVar10;
  byte bVar11;
  ulong uVar12;
  undefined1 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  long lVar19;
  ulong uVar20;
  ulong local_40;
  ulong local_38;
  
  uVar6 = param_2[1];
  if (uVar6 == 0) {
    *param_1 = 2;
    return;
  }
  puVar18 = (uint *)*param_2;
  if (uVar6 < 4) {
    uVar14 = 0x13;
    uVar16 = 0;
    goto LAB_006a17b4;
  }
  lVar7 = param_2[2];
  uVar14 = uVar6 - 4;
  puVar17 = puVar18 + 1;
  uVar5 = *puVar18;
  uVar12 = (ulong)uVar5;
  if (0xffffffe < uVar5 >> 4) {
    if (uVar5 != 0xffffffff) {
      uVar14 = 0x10;
      uVar16 = 0;
      puVar18 = puVar17;
      goto LAB_006a17b4;
    }
    if (7 < uVar14) {
      puVar17 = puVar18 + 3;
      uVar12 = ((ulong)puVar18[1] << 8 | (ulong)(uint3)puVar18[2] << 0x28) >> 8 |
               (ulong)*(byte *)((long)puVar18 + 0xb) << 0x38;
      uVar13 = 8;
      lVar10 = (uVar6 - 0xc) - uVar12;
      if (uVar12 <= uVar6 - 0xc) goto LAB_006a16ea;
    }
    goto LAB_006a17ab;
  }
  uVar13 = 4;
  lVar10 = uVar14 - uVar12;
  if (uVar14 < uVar12) goto LAB_006a17ab;
LAB_006a16ea:
  *param_2 = (long)((long)puVar17 + uVar12);
  param_2[1] = lVar10;
  if (uVar12 < 2) goto LAB_006a17ab;
  uVar4 = (ushort)*puVar17;
  if ((ushort)(uVar4 - 2) < 3) {
    if (uVar5 < 0xfffffff0) {
      if (3 < uVar12 - 2) {
        lVar19 = uVar12 - 6;
        uVar20 = (ulong)*(uint *)((long)puVar17 + 2);
        puVar9 = (uint *)((long)puVar17 + 6);
        goto LAB_006a1822;
      }
    }
    else if (7 < uVar12 - 2) {
      lVar19 = uVar12 - 10;
      puVar9 = (uint *)((long)puVar17 + 10);
      uVar20 = ((ulong)*(uint *)((long)puVar17 + 2) << 8 |
               (ulong)*(uint3 *)((long)puVar17 + 6) << 0x28) >> 8 |
               (ulong)*(byte *)((long)puVar17 + 9) << 0x38;
LAB_006a1822:
      if (lVar19 == 0) {
        uVar14 = 0x13;
        uVar16 = 0;
        puVar18 = puVar9;
      }
      else {
        bVar11 = (byte)*puVar9;
        uVar16 = (uint)bVar11;
        bVar8 = (byte)(bVar11 - 1);
        puVar18 = (uint *)(ulong)CONCAT31((int3)(bVar11 - 1 >> 8),bVar8 < (bVar11 ^ bVar8));
        uVar14 = 0x19;
        if (!((bVar11 ^ bVar8) <= bVar8 || (bVar11 & 0xf) == 0)) {
          local_40 = lVar19 - 1;
          puVar17 = (uint *)((long)puVar9 + 1);
          uVar15 = 0;
          puVar18 = puVar17;
          goto LAB_006a1879;
        }
      }
      goto LAB_006a17b4;
    }
LAB_006a18c0:
    uVar14 = 0x13;
    uVar16 = 0;
    puVar18 = (uint *)((long)puVar17 + 2);
    goto LAB_006a17b4;
  }
  if (uVar4 != 5) {
    puVar17 = (uint *)(ulong)uVar4;
    uVar14 = 0x11;
    goto LAB_006a17b1;
  }
  if (uVar12 == 2) goto LAB_006a18c0;
  if (uVar12 == 3) {
    puVar17 = (uint *)((long)puVar17 + 3);
    goto LAB_006a17ab;
  }
  bVar11 = *(byte *)((long)puVar17 + 3);
  uVar16 = (uint)bVar11;
  if ((bVar11 & 0xf) == 0 || (byte)(bVar11 ^ bVar11 - 1) <= (byte)(bVar11 - 1)) {
    uVar14 = 0x19;
    puVar18 = puVar17;
    goto LAB_006a17b4;
  }
  puVar1 = (ushort *)((long)puVar17 + 2);
  if (uVar5 < 0xfffffff0) {
    if (uVar12 - 4 < 4) goto LAB_006a19cb;
    local_40 = uVar12 - 8;
    uVar20 = (ulong)puVar17[1];
    puVar17 = puVar17 + 2;
  }
  else {
    if (uVar12 - 4 < 8) {
LAB_006a19cb:
      puVar17 = puVar17 + 1;
      goto LAB_006a17ab;
    }
    local_40 = uVar12 - 0xc;
    local_38 = (ulong)*(byte *)((long)puVar17 + 0xb);
    puVar18 = puVar17 + 2;
    puVar9 = puVar17 + 1;
    puVar17 = puVar17 + 3;
    uVar20 = ((ulong)*puVar9 << 8 | (ulong)(uint3)*puVar18 << 0x28) >> 8 | local_38 << 0x38;
  }
  uVar16 = *(byte *)puVar1 - 1;
  if (5 < uVar16) {
    uVar14 = 0x42;
    uVar16 = 0;
    puVar18 = puVar17;
    goto LAB_006a17b4;
  }
  puVar18 = (uint *)((long)&switchD_006a19bb::switchdataD_0015f5e4 +
                    (long)(int)(&switchD_006a19bb::switchdataD_0015f5e4)[uVar16]);
  switch((uint)*(byte *)puVar1) {
  case 1:
    uVar15 = 0;
    goto LAB_006a1879;
  case 2:
    if (7 < local_40) {
      puVar18 = (uint *)(((ulong)*puVar17 << 8 | (ulong)(uint3)puVar17[1] << 0x28) >> 8 |
                        (ulong)*(byte *)((long)puVar17 + 7) << 0x38);
      if (uVar5 < 0xfffffff0) {
        if (3 < local_40 - 8) {
          local_40 = local_40 - 0xc;
          local_38 = (ulong)puVar17[2];
          puVar17 = puVar17 + 3;
          uVar15 = 1;
          goto LAB_006a1879;
        }
      }
      else if (7 < local_40 - 8) {
        local_40 = local_40 - 0x10;
        pbVar3 = (byte *)((long)puVar17 + 0xf);
        puVar9 = puVar17 + 3;
        puVar2 = puVar17 + 2;
        puVar17 = puVar17 + 4;
        local_38 = ((ulong)*puVar2 << 8 | (ulong)(uint3)*puVar9 << 0x28) >> 8 |
                   (ulong)*pbVar3 << 0x38;
        uVar15 = 1;
        goto LAB_006a1879;
      }
      goto LAB_006a1c67;
    }
    break;
  case 3:
    uVar15 = 2;
LAB_006a1879:
    param_2[2] = (uVar6 + lVar7) - lVar10;
    *param_1 = 0;
    param_1[1] = lVar7;
    param_1[2] = uVar15;
    param_1[3] = puVar18;
    param_1[4] = local_38;
    param_1[5] = puVar17;
    param_1[6] = local_40;
    param_1[7] = uVar12;
    param_1[8] = uVar20;
    *(byte *)(param_1 + 9) = bVar11;
    *(undefined1 *)((long)param_1 + 0x49) = uVar13;
    *(ushort *)((long)param_1 + 0x4a) = uVar4;
    return;
  case 4:
    if (7 < local_40) {
      local_40 = local_40 - 8;
      pbVar3 = (byte *)((long)puVar17 + 7);
      puVar18 = puVar17 + 1;
      uVar16 = *puVar17;
      puVar17 = puVar17 + 2;
      puVar18 = (uint *)(((ulong)uVar16 << 8 | (ulong)(uint3)*puVar18 << 0x28) >> 8 |
                        (ulong)*pbVar3 << 0x38);
      uVar15 = 3;
      goto LAB_006a1879;
    }
    break;
  case 5:
    if (7 < local_40) {
      local_40 = local_40 - 8;
      pbVar3 = (byte *)((long)puVar17 + 7);
      puVar18 = puVar17 + 1;
      uVar16 = *puVar17;
      puVar17 = puVar17 + 2;
      puVar18 = (uint *)(((ulong)uVar16 << 8 | (ulong)(uint3)*puVar18 << 0x28) >> 8 |
                        (ulong)*pbVar3 << 0x38);
      uVar15 = 4;
      goto LAB_006a1879;
    }
    break;
  case 6:
    if (7 < local_40) {
      puVar18 = (uint *)(((ulong)*puVar17 << 8 | (ulong)(uint3)puVar17[1] << 0x28) >> 8 |
                        (ulong)*(byte *)((long)puVar17 + 7) << 0x38);
      if (uVar5 < 0xfffffff0) {
        if (3 < local_40 - 8) {
          local_40 = local_40 - 0xc;
          local_38 = (ulong)puVar17[2];
          puVar17 = puVar17 + 3;
          goto LAB_006a1c57;
        }
      }
      else if (7 < local_40 - 8) {
        local_40 = local_40 - 0x10;
        pbVar3 = (byte *)((long)puVar17 + 0xf);
        puVar9 = puVar17 + 3;
        puVar2 = puVar17 + 2;
        puVar17 = puVar17 + 4;
        local_38 = ((ulong)*puVar2 << 8 | (ulong)(uint3)*puVar9 << 0x28) >> 8 |
                   (ulong)*pbVar3 << 0x38;
LAB_006a1c57:
        uVar15 = 5;
        goto LAB_006a1879;
      }
LAB_006a1c67:
      puVar17 = puVar17 + 2;
    }
  }
LAB_006a17ab:
  uVar14 = 0x13;
LAB_006a17b1:
  uVar16 = 0;
  puVar18 = puVar17;
LAB_006a17b4:
  *param_2 = 1;
  param_2[1] = 0;
  param_1[1] = uVar16 << 8 | uVar14;
  param_1[2] = puVar18;
  *param_1 = 0xffffffffffffffff;
  return;
}

