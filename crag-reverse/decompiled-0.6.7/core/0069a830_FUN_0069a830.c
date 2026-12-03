// FUN_0069a830

void FUN_0069a830(ulong *param_1,int *param_2,ulong param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong *puVar25;
  undefined4 *local_a8;
  ulong local_98;
  ulong *puStack_90;
  ulong local_88;
  int *local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  undefined4 local_4c;
  int *local_48;
  ulong local_40;
  ulong local_38;
  
  if (((((param_3 < 0x40) || (*param_2 != 0x464c457f)) || ((char)param_2[1] != '\x02')) ||
      ((1 < (byte)(*(char *)((long)param_2 + 5) - 1U) || (*(char *)((long)param_2 + 6) != '\x01'))))
     || (*(char *)((long)param_2 + 5) == '\x02')) goto LAB_0069a84a;
  uVar24 = *(ulong *)(param_2 + 10);
  local_a8 = (undefined4 *)0x1;
  if (uVar24 == 0) {
    local_60 = 0;
    local_68 = 0;
    local_80 = (int *)0x0;
    local_70 = 0;
    local_78 = 1;
    local_48 = (int *)0x0;
    local_40 = 0;
    local_38 = 0;
    uVar15 = 0;
    goto LAB_0069a9d4;
  }
  local_70 = (ulong)*(ushort *)(param_2 + 0xf);
  if (local_70 != 0) {
    if (*(short *)((long)param_2 + 0x3a) != 0x40) goto LAB_0069a84a;
    uVar12 = param_3 - uVar24;
LAB_0069a8bf:
    if ((param_3 < uVar24) || (uVar19 = local_70 * 0x40, uVar12 < uVar19)) {
LAB_0069a84a:
      *param_1 = 0xffffffffffffffff;
      return;
    }
    local_78 = (long)param_2 + uVar24;
    uVar11 = (uint)*(ushort *)((long)param_2 + 0x3e);
    if (*(ushort *)((long)param_2 + 0x3e) == 0xffff) {
      uVar11 = *(uint *)(local_78 + 0x28);
    }
    if ((uVar11 == 0) || (local_70 <= uVar11)) goto LAB_0069a84a;
    lVar13 = (ulong)uVar11 * 0x40;
    local_80 = (int *)0x0;
    local_60 = 0;
    local_68 = 0;
    if (*(int *)(local_78 + 4 + lVar13) != 8) {
      lVar13 = lVar13 + local_78;
      local_68 = *(ulong *)(lVar13 + 0x18);
      uVar12 = *(ulong *)(lVar13 + 0x20);
      local_60 = uVar12 + local_68;
      local_80 = param_2;
      if (CARRY8(uVar12,local_68)) goto LAB_0069a84a;
    }
    uVar21 = 0;
    uVar12 = uVar19;
    uVar23 = local_78;
    do {
      if (*(int *)(uVar23 + 4) == 2) {
        uVar12 = *(ulong *)(uVar23 + 0x20);
        if (uVar12 == 0) {
          local_a8 = (undefined4 *)0x1;
        }
        else {
          uVar15 = *(ulong *)(uVar23 + 0x18);
          if (param_3 - uVar15 < uVar12 || param_3 < uVar15) goto LAB_0069a84a;
          local_a8 = (undefined4 *)(uVar15 + (long)param_2);
        }
        uVar15 = uVar12 / 0x18;
        if (uVar12 != uVar15 * 0x18) goto LAB_0069a84a;
        uVar23 = (ulong)*(uint *)(uVar23 + 0x28);
        if (uVar23 == 0) {
          local_48 = (int *)0x0;
          local_38 = 0;
          local_40 = 0;
        }
        else {
          if ((local_70 <= uVar23) || (*(int *)((long)param_2 + uVar23 * 0x40 + uVar24 + 4) != 3))
          goto LAB_0069a84a;
          lVar13 = uVar24 + uVar23 * 0x40;
          local_40 = *(ulong *)((long)param_2 + lVar13 + 0x18);
          uVar23 = *(ulong *)((long)param_2 + lVar13 + 0x20);
          local_38 = uVar23 + local_40;
          local_48 = param_2;
          if (CARRY8(uVar23,local_40)) goto LAB_0069a84a;
        }
        uVar23 = 0;
        goto LAB_0069adc3;
      }
      uVar21 = uVar21 + 1;
      uVar23 = uVar23 + 0x40;
      uVar12 = uVar12 - 0x40;
    } while (uVar12 != 0);
    goto LAB_0069a957;
  }
  if ((*(short *)((long)param_2 + 0x3a) != 0x40) ||
     (uVar12 = param_3 - uVar24, uVar12 < 0x40 || param_3 < uVar24)) goto LAB_0069a84a;
  local_70 = *(ulong *)((long)param_2 + uVar24 + 0x20);
  if (local_70 != 0) {
    if (local_70 >> 0x3a != 0) goto LAB_0069a84a;
    goto LAB_0069a8bf;
  }
  local_60 = 0;
  local_68 = 0;
  local_80 = (int *)0x0;
  local_70 = 0;
  local_78 = 1;
  goto LAB_0069ac07;
  while (uVar12 = uVar12 + 0x40, uVar19 != uVar12) {
LAB_0069ae5b:
    if ((((*(int *)((long)param_2 + uVar12 + uVar24 + 4) == 0x12) &&
         (uVar21 == *(uint *)((long)param_2 + uVar12 + uVar24 + 0x28))) &&
        (uVar23 = *(ulong *)((long)param_2 + uVar12 + uVar24 + 0x20), uVar23 != 0)) &&
       ((((uVar23 & 3) != 0 ||
         (uVar4 = *(ulong *)((long)param_2 + uVar12 + uVar24 + 0x18), param_3 < uVar4)) ||
        (param_3 - uVar4 < uVar23)))) goto LAB_0069a84a;
  }
  goto LAB_0069a9d4;
  while (uVar23 = uVar23 + 0x40, uVar19 != uVar23) {
LAB_0069adc3:
    if ((((*(int *)((long)param_2 + uVar23 + uVar24 + 4) == 0x12) &&
         (uVar21 == *(uint *)((long)param_2 + uVar23 + uVar24 + 0x28))) &&
        (uVar4 = *(ulong *)((long)param_2 + uVar23 + uVar24 + 0x20), uVar4 != 0)) &&
       ((((uVar4 & 3) != 0 ||
         (uVar3 = *(ulong *)((long)param_2 + uVar23 + uVar24 + 0x18), param_3 < uVar3)) ||
        (param_3 - uVar3 < uVar4)))) goto LAB_0069a84a;
  }
  if (0x17 < uVar12) goto LAB_0069a9d4;
LAB_0069a957:
  local_78 = (long)param_2 + uVar24;
  uVar21 = 0;
  uVar12 = uVar19;
  uVar23 = local_78;
  do {
    if (*(int *)(uVar23 + 4) == 0xb) {
      uVar12 = *(ulong *)(uVar23 + 0x20);
      if (uVar12 == 0) {
        local_a8 = (undefined4 *)0x1;
      }
      else {
        uVar15 = *(ulong *)(uVar23 + 0x18);
        if (param_3 - uVar15 < uVar12 || param_3 < uVar15) goto LAB_0069a84a;
        local_a8 = (undefined4 *)(uVar15 + (long)param_2);
      }
      uVar15 = uVar12 / 0x18;
      if (uVar12 != uVar15 * 0x18) goto LAB_0069a84a;
      uVar12 = (ulong)*(uint *)(uVar23 + 0x28);
      if (uVar12 == 0) {
        local_48 = (int *)0x0;
        local_38 = 0;
        local_40 = 0;
      }
      else {
        if ((local_70 <= uVar12) || (*(int *)(local_78 + 4 + uVar12 * 0x40) != 3))
        goto LAB_0069a84a;
        lVar13 = uVar12 * 0x40 + local_78;
        local_40 = *(ulong *)(lVar13 + 0x18);
        uVar12 = *(ulong *)(lVar13 + 0x20);
        local_38 = uVar12 + local_40;
        local_48 = param_2;
        if (CARRY8(uVar12,local_40)) goto LAB_0069a84a;
      }
      uVar12 = 0;
      goto LAB_0069ae5b;
    }
    uVar21 = uVar21 + 1;
    uVar23 = uVar23 + 0x40;
    uVar12 = uVar12 - 0x40;
  } while (uVar12 != 0);
LAB_0069ac07:
  local_48 = (int *)0x0;
  local_40 = 0;
  local_38 = 0;
  uVar15 = 0;
  local_a8 = (undefined4 *)0x1;
LAB_0069a9d4:
  lVar13 = uVar15 * 0x18;
  puVar17 = local_a8;
  do {
    puVar16 = puVar17;
    if (lVar13 == 0) {
      puStack_90 = (ulong *)&DAT_00000008;
      local_98 = 0;
      local_58 = 0;
      goto LAB_0069ab76;
    }
    puVar17 = puVar16 + 6;
    lVar13 = lVar13 + -0x18;
  } while (((byte)((*(byte *)(puVar16 + 1) & 0xf) - 3) < 0xfe) ||
          (*(short *)((long)puVar16 + 6) == 0));
  uVar5 = puVar16[2];
  uVar6 = puVar16[3];
  uVar7 = puVar16[4];
  uVar8 = puVar16[5];
  local_4c = *puVar16;
  puVar14 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x60);
  if (puVar14 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x60);
  }
  *(undefined4 *)puVar14 = uVar5;
  *(undefined4 *)((long)puVar14 + 4) = uVar6;
  *(undefined4 *)(puVar14 + 1) = uVar7;
  *(undefined4 *)((long)puVar14 + 0xc) = uVar8;
  *(undefined4 *)(puVar14 + 2) = local_4c;
  local_98 = 4;
  local_88 = 1;
  local_58 = 1;
  puStack_90 = puVar14;
  while( true ) {
    puVar16 = puVar17;
    puVar25 = puStack_90;
    uVar24 = local_98;
    if (puVar16 == local_a8 + uVar15 * 6) break;
    puVar17 = puVar16 + 6;
    if ((0xfd < (byte)((*(byte *)(puVar16 + 1) & 0xf) - 3)) && (*(short *)((long)puVar16 + 6) != 0))
    {
      uVar5 = puVar16[2];
      uVar6 = puVar16[3];
      uVar7 = puVar16[4];
      uVar8 = puVar16[5];
      local_4c = *puVar16;
      if (local_58 == local_98) {
                    /* try { // try from 0069aac2 to 0069aada has its CatchHandler @ 0069af6c */
        FUN_00694c10(&local_98,local_58,1,8,0x18);
        puVar14 = puStack_90;
      }
      puVar25 = puVar14 + local_58 * 3;
      *(undefined4 *)puVar25 = uVar5;
      *(undefined4 *)((long)puVar25 + 4) = uVar6;
      *(undefined4 *)(puVar25 + 1) = uVar7;
      *(undefined4 *)((long)puVar25 + 0xc) = uVar8;
      *(undefined4 *)(puVar14 + local_58 * 3 + 2) = local_4c;
      local_58 = local_58 + 1;
      local_88 = local_58;
    }
  }
  if (local_58 < 2) {
LAB_0069ab76:
    uVar24 = local_98;
    puVar25 = puStack_90;
  }
  else if (local_58 < 0x15) {
    lVar13 = 0x18;
    puVar14 = puStack_90 + 3;
    puVar20 = puStack_90;
    do {
      puVar18 = puVar14;
      uVar12 = puVar20[3];
      if (uVar12 < *puVar20) {
        uVar19 = puVar20[4];
        uVar23 = puVar20[5];
        lVar22 = lVar13;
        do {
          *(undefined8 *)((long)puStack_90 + lVar22 + 0x10) =
               *(undefined8 *)((long)puStack_90 + lVar22 + -8);
          puVar2 = (undefined8 *)((long)puStack_90 + lVar22 + -0x18);
          uVar9 = puVar2[1];
          *(undefined8 *)((long)puStack_90 + lVar22) = *puVar2;
          ((undefined8 *)((long)puStack_90 + lVar22))[1] = uVar9;
          if (lVar22 == 0x18) {
            puVar14 = puStack_90;
            goto LAB_0069aed4;
          }
          lVar1 = lVar22 + -0x18;
          lVar10 = lVar22 + -0x30;
          lVar22 = lVar1;
        } while (uVar12 < *(ulong *)((long)puStack_90 + lVar10));
        puVar14 = (ulong *)(lVar1 + (long)puStack_90);
LAB_0069aed4:
        *puVar14 = uVar12;
        puVar14[1] = uVar19;
        puVar14[2] = uVar23;
      }
      puVar14 = puVar18 + 3;
      lVar13 = lVar13 + 0x18;
      puVar20 = puVar18;
    } while (puVar14 != puStack_90 + local_58 * 3);
  }
  else {
                    /* try { // try from 0069af49 to 0069af54 has its CatchHandler @ 0069af62 */
    FUN_006b89b0(puStack_90,local_58);
  }
  *param_1 = uVar24;
  param_1[1] = (ulong)puVar25;
  param_1[2] = local_58;
  param_1[3] = (ulong)param_2;
  param_1[4] = param_3;
  param_1[5] = local_78;
  param_1[6] = local_70;
  param_1[7] = (ulong)local_80;
  param_1[8] = param_3;
  param_1[9] = local_68;
  param_1[10] = local_60;
  param_1[0xb] = (ulong)local_48;
  param_1[0xc] = param_3;
  param_1[0xd] = local_40;
  param_1[0xe] = local_38;
  return;
}

