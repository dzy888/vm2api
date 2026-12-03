// FUN_006b1d30

void FUN_006b1d30(undefined8 *param_1,long *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  ulong uVar19;
  bool bVar20;
  int local_98 [2];
  undefined8 local_90;
  long local_88;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  long *local_68;
  long local_60;
  long local_58;
  int *local_50;
  ulong local_48;
  long *local_40;
  undefined8 *local_38;
  
  local_60 = param_2[4];
  if (local_60 == 0) {
    local_58 = param_2[1];
  }
  else if ((int)param_2[9] == 1) {
    uVar12 = param_2[10];
    local_58 = param_2[5] - uVar12;
    if ((ulong)param_2[5] < uVar12) {
      local_90 = 0x13;
LAB_006b1f79:
      *param_1 = local_90;
      param_1[1] = local_60;
      return;
    }
    *param_2 = local_60 + uVar12;
    param_2[1] = local_58;
  }
  else {
    local_58 = param_2[5];
    piVar18 = (int *)param_2[6];
    if (*piVar18 == 1) {
      local_50 = *(int **)(piVar18 + 4);
      local_48 = *(ulong *)(piVar18 + 6);
    }
    else {
      local_48 = *(ulong *)(piVar18 + 2);
      if (5 < local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,local_48,5,&PTR_s__rust_deps_gimli_0_32_3_src_read_0070ed38);
      }
      local_50 = piVar18 + 4;
    }
    local_40 = param_2 + 4;
    if (local_48 != 0) {
      local_68 = param_2;
      local_38 = param_1;
      do {
        piVar18 = local_50 + 4;
        uVar12 = local_48 - 1;
        local_78 = *local_50;
        iStack_74 = local_50[1];
        iStack_70 = local_50[2];
        iStack_6c = local_50[3];
        FUN_006aa050(local_98,&local_60,*(undefined4 *)(local_40[3] + 0x48),&local_78);
        param_1 = local_38;
        if (local_98[0] == -1) {
          local_60 = local_88;
          goto LAB_006b1f79;
        }
        local_50 = piVar18;
        local_48 = uVar12;
      } while (uVar12 != 0);
      param_2 = local_68;
    }
    if ((char)local_40[5] == '\0') {
      local_40[5] = 1;
      local_40[6] = local_60 - *local_40;
    }
    *param_2 = local_60;
    param_2[1] = local_58;
  }
  if (local_58 == 0) {
    param_2[4] = 0;
    param_2[0xb] = 0;
    *(undefined2 *)param_1 = 0xff;
  }
  else {
    pbVar4 = (byte *)*param_2;
    lVar5 = param_2[2];
    lVar16 = param_2[3];
    lVar6 = *(long *)(lVar5 + 0x38);
    cVar2 = *(char *)(lVar5 + 0x49);
    lVar7 = *(long *)(lVar5 + 0x30);
    lVar8 = *(long *)(lVar5 + 0x28);
    pbVar1 = pbVar4 + local_58;
    pbVar15 = (byte *)0x0;
    iVar10 = 0;
    pbVar9 = pbVar4;
    do {
      pbVar14 = pbVar9 + 1;
      local_58 = local_58 + -1;
      bVar3 = *pbVar9;
      if ((iVar10 == 0x3f) && (1 < bVar3)) {
        uVar11 = 6;
        goto LAB_006b1e1c;
      }
      pbVar15 = (byte *)((ulong)pbVar15 | (ulong)(bVar3 & 0x7f) << ((byte)iVar10 & 0x3f));
      if (-1 < (char)bVar3) {
        *param_2 = (long)pbVar14;
        param_2[1] = local_58;
        if (pbVar15 == (byte *)0x0) {
          param_2[0xb] = -1;
          param_2[4] = 0;
          goto LAB_006b2044;
        }
        if (pbVar15 + -1 < *(byte **)(lVar16 + 0x10)) {
          lVar13 = (long)(pbVar15 + -1) * 0x70 + *(long *)(lVar16 + 8);
          goto LAB_006b201b;
        }
        lVar13 = *(long *)(lVar16 + 0x18);
        uVar11 = 0x12;
        if (lVar13 == 0) goto LAB_006b1e1c;
        lVar16 = *(long *)(lVar16 + 0x20);
        goto LAB_006b1fb0;
      }
      iVar10 = iVar10 + 7;
      pbVar9 = pbVar14;
    } while (local_58 != 0);
    uVar11 = 0x13;
    pbVar15 = pbVar1;
LAB_006b1e1c:
    *param_2 = 1;
    param_2[1] = 0;
    param_2[0xb] = 0;
    param_2[4] = 0;
    *param_1 = uVar11;
    param_1[1] = pbVar15;
  }
  return;
LAB_006b1fb0:
  uVar12 = (ulong)*(ushort *)(lVar13 + 0x532);
  lVar17 = (ulong)*(ushort *)(lVar13 + 0x532) << 3;
  uVar19 = 0xffffffffffffffff;
  do {
    if (lVar17 == 0) goto LAB_006b2000;
    pbVar1 = *(byte **)(lVar13 + 0x4e0 + uVar19 * 8);
    uVar19 = uVar19 + 1;
    lVar17 = lVar17 + -8;
  } while ((char)((pbVar1 < pbVar15) - (pbVar15 < pbVar1)) == '\x01');
  uVar12 = uVar19;
  if (pbVar1 < pbVar15 == pbVar15 < pbVar1) {
    lVar13 = lVar13 + uVar19 * 0x70;
LAB_006b201b:
    param_2[0xb] = (ulong)(*(char *)(lVar13 + 0x6a) == '\x01');
    param_2[4] = (long)pbVar14;
    param_2[5] = local_58;
    param_2[6] = lVar13;
    param_2[7] = lVar5;
    param_2[8] = (long)(pbVar4 + (((lVar6 - lVar7) + (ulong)(cVar2 == '\b') * 8) - lVar8) + 4);
    param_2[9] = 0;
LAB_006b2044:
    *(undefined2 *)param_1 = 0x1ff;
    return;
  }
LAB_006b2000:
  bVar20 = lVar16 == 0;
  lVar16 = lVar16 + -1;
  if (bVar20) goto LAB_006b1e1c;
  lVar13 = *(long *)(lVar13 + 0x538 + uVar12 * 8);
  goto LAB_006b1fb0;
}

