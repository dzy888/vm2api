// FUN_006aa050

void FUN_006aa050(undefined8 *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,
                 undefined8 param_5,uint *param_6)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  ulong uVar19;
  undefined2 uVar20;
  undefined8 uVar21;
  uint *puVar22;
  char local_50;
  undefined4 local_4f;
  undefined3 uStack_4b;
  uint *local_48;
  undefined8 *local_40;
  uint *local_38;
  
  uVar11 = (uint)param_3;
  cVar4 = (char)(param_3 >> 8);
  uVar2 = *(ushort *)((long)param_4 + 10);
  uVar19 = (ulong)uVar2;
  uVar14 = (uint)uVar2;
  local_38 = (uint *)*param_2;
  puVar18 = (uint *)param_2[1];
  puVar15 = param_2;
code_r0x006aa09e:
  uVar3 = (ushort)(param_3 >> 0x10);
  uVar9 = (uint)((ulong)local_38 >> 8);
  uVar7 = (uint)((ulong)local_38 >> 0x10);
  puVar17 = puVar18;
  local_40 = param_2;
  switch(uVar14) {
  case 1:
    goto switchD_006aa0ab_caseD_1;
  case 2:
    goto switchD_006aa0ab_caseD_2;
  case 3:
    if ((uint *)0x1 < puVar18) {
      puVar18 = (uint *)((long)puVar18 + -2);
      *param_2 = (uint *)((long)local_38 + 2);
      param_2[1] = puVar18;
      param_6 = (uint *)(ulong)(ushort)*local_38;
      local_38 = (uint *)((long)local_38 + 2);
      goto LAB_006aa91e;
    }
    goto LAB_006aa956;
  case 4:
    if (&DAT_00000004 <= puVar18) {
      puVar18 = puVar18 + -1;
      *param_2 = local_38 + 1;
      param_2[1] = puVar18;
      param_6 = (uint *)(ulong)*local_38;
      local_38 = local_38 + 1;
      goto LAB_006aa91e;
    }
    goto LAB_006aa956;
  case 5:
    if (puVar18 < (uint *)0x2) goto LAB_006aa7cf;
    *param_2 = (ushort *)((long)local_38 + 2);
    param_2[1] = (ushort *)((long)puVar18 + -2);
    puVar18 = (uint *)(ulong)(ushort)*local_38;
    uVar9 = (uint)(ushort)((ushort)*local_38 >> 8);
    uVar21 = 3;
    break;
  case 6:
    if ((uVar11 & 0xff00) == 0x400) {
      switch(*(undefined2 *)(param_4 + 1)) {
      case 2:
      case 0x10:
      case 0x19:
      case 0x2a:
      case 0x2c:
      case 0x40:
      case 0x43:
      case 0x46:
      case 0x48:
      case 0x4a:
      case 0x4d:
      case 0x55:
      case 0x79:
switchD_006aa8c4_caseD_2:
        if (&DAT_00000004 <= puVar18) {
          *param_2 = local_38 + 1;
          param_2[1] = puVar18 + -1;
          uVar7 = *local_38;
          puVar18 = (uint *)(ulong)uVar7;
          uVar9 = uVar7 >> 8;
          uVar7 = uVar7 >> 0x10;
          uVar21 = 10;
          goto LAB_006aacfd;
        }
        goto LAB_006ab3e3;
      case 0x38:
        if ((uVar3 & 0xfffe) == 2) goto switchD_006aa8c4_caseD_2;
      }
    }
    if (puVar18 < &DAT_00000004) {
      *(undefined1 *)(param_1 + 1) = 0x13;
      *(undefined1 *)((long)param_1 + 0xb) = 0;
      *(undefined2 *)((long)param_1 + 9) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      goto LAB_006ab3f8;
    }
    *param_2 = local_38 + 1;
    param_2[1] = puVar18 + -1;
    uVar7 = *local_38;
    puVar18 = (uint *)(ulong)uVar7;
    uVar9 = uVar7 >> 8;
    uVar7 = uVar7 >> 0x10;
    uVar21 = 4;
    goto LAB_006aacfd;
  case 7:
    if ((uVar11 & 0xff00) == 0x800) {
      switch(*(undefined2 *)(param_4 + 1)) {
      case 2:
      case 0x10:
      case 0x19:
      case 0x2a:
      case 0x2c:
      case 0x40:
      case 0x43:
      case 0x46:
      case 0x48:
      case 0x4a:
      case 0x4d:
      case 0x55:
      case 0x79:
switchD_006aaa38_caseD_2:
        if (&DAT_00000007 < puVar18) goto LAB_006aaa50;
        goto LAB_006ab3e3;
      case 0x38:
        if ((uVar3 & 0xfffe) == 2) goto switchD_006aaa38_caseD_2;
      }
    }
    if (puVar18 < &DAT_00000008) goto LAB_006ab3e3;
    *param_2 = local_38 + 2;
    param_2[1] = puVar18 + -2;
    pbVar1 = (byte *)((long)local_38 + 7);
    puVar18 = local_38 + 1;
    uVar7 = *local_38;
    local_38 = (uint *)(ulong)uVar7;
    uVar9 = uVar7 >> 8;
    uVar7 = uVar7 >> 0x10;
    uVar19 = (ulong)(uint3)*puVar18 << 0x20 | (ulong)*pbVar1 << 0x38;
    uVar21 = 5;
    goto LAB_006aad00;
  case 8:
    if (puVar18 == (uint *)0x0) goto LAB_006aa956;
    param_6 = (uint *)0x0;
    goto LAB_006aa6c0;
  case 9:
    if (puVar18 == (uint *)0x0) goto LAB_006aadf0;
    param_6 = (uint *)0x0;
    iVar10 = 0;
    puVar22 = local_38;
    goto LAB_006aa852;
  case 10:
    if (puVar18 == (uint *)0x0) goto LAB_006aa956;
    puVar18 = (uint *)((long)puVar18 + -1);
    *param_2 = (uint *)((long)local_38 + 1);
    param_2[1] = puVar18;
    param_6 = (uint *)(ulong)(byte)*local_38;
    local_38 = (uint *)((long)local_38 + 1);
LAB_006aa91e:
    if (puVar18 < param_6) goto LAB_006aa956;
    *param_2 = (byte *)((long)local_38 + (long)param_6);
    param_2[1] = (long)puVar18 - (long)param_6;
    uVar9 = (uint)((ulong)local_38 >> 8) & 0xffffff;
    uVar7 = (uint)((ulong)local_38 >> 0x10);
    uVar19 = (ulong)local_38 & 0xffffffff00000000;
    uVar21 = 1;
    goto LAB_006aad00;
  case 0xb:
    if (puVar18 == (uint *)0x0) {
LAB_006aadd8:
      *(undefined2 *)(param_1 + 1) = 0x13;
      *(undefined2 *)((long)param_1 + 0xe) = 0;
      *(undefined4 *)((long)param_1 + 10) = 0;
      goto LAB_006ab3f8;
    }
    *param_2 = (byte *)((long)local_38 + 1);
    param_2[1] = (byte *)((long)puVar18 + -1);
    puVar18 = (uint *)(ulong)(byte)*local_38;
    uVar21 = 2;
    uVar9 = 0;
    break;
  case 0xc:
    if (puVar18 == (uint *)0x0) goto LAB_006aadd8;
    *param_2 = (byte *)((long)local_38 + 1);
    param_2[1] = (byte *)((long)puVar18 + -1);
    puVar18 = (uint *)(ulong)((byte)*local_38 != 0);
    uVar21 = 9;
    uVar9 = 0;
    break;
  case 0xd:
    iVar10 = 0;
    uVar19 = 0;
    goto LAB_006aa66b;
  case 0xe:
    if (cVar4 == '\b') {
      if (puVar18 < &DAT_00000008) goto LAB_006aaf6a;
      *param_2 = local_38 + 2;
      param_2[1] = puVar18 + -2;
      local_38 = (uint *)(((ulong)*local_38 << 8 | (ulong)(uint3)local_38[1] << 0x28) >> 8 |
                         (ulong)*(byte *)((long)local_38 + 7) << 0x38);
    }
    else {
      if (puVar18 < &DAT_00000004) goto LAB_006aaf6a;
      *param_2 = local_38 + 1;
      param_2[1] = puVar18 + -1;
      local_38 = (uint *)(ulong)*local_38;
    }
    uVar9 = (uint)((ulong)local_38 >> 8) & 0xffffff;
    uVar7 = (uint)((ulong)local_38 >> 0x10);
    uVar19 = (ulong)local_38 & 0xffffffff00000000;
    uVar21 = 0x1a;
    goto LAB_006aad00;
  case 0xf:
    if (puVar18 == (uint *)0x0) goto LAB_006aad8c;
    param_6 = (uint *)((long)local_38 + (long)puVar18);
    puVar13 = (uint *)0x0;
    iVar10 = 0;
    puVar22 = local_38;
    goto LAB_006aabe7;
  case 0x10:
    if (((uint)(param_3 >> 0x10) & 0xffff) == 2) {
      FUN_006b01d0(&local_50,param_2,param_3 & 0xff);
    }
    else {
      FUN_006b02e0(&local_50,param_2,param_3 >> 8 & 0xff);
    }
    if (local_50 == -1) {
      uVar9 = (uint)((ulong)local_48 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)local_48 >> 0x10);
      uVar19 = (ulong)local_48 & 0xffffffff00000000;
      uVar21 = 0xe;
      local_38 = local_48;
      goto LAB_006aad00;
    }
    *(uint *)((long)param_1 + 0xc) = CONCAT31(uStack_4b,local_4f._3_1_);
    *(undefined4 *)((long)param_1 + 9) = local_4f;
    *(char *)(param_1 + 1) = local_50;
    param_1[2] = local_48;
    goto LAB_006ab400;
  case 0x11:
    if (puVar18 == (uint *)0x0) goto LAB_006ab3e3;
    *param_2 = (byte *)((long)local_38 + 1);
    param_2[1] = (byte *)((long)puVar18 + -1);
    puVar18 = (uint *)(ulong)(byte)*local_38;
    uVar21 = 0xd;
    uVar9 = 0;
    break;
  case 0x12:
    if (puVar18 < (uint *)0x2) goto LAB_006ab3e3;
    *param_2 = (ushort *)((long)local_38 + 2);
    param_2[1] = (ushort *)((long)puVar18 + -2);
    puVar18 = (uint *)(ulong)(ushort)*local_38;
    uVar9 = (uint)(ushort)((ushort)*local_38 >> 8);
    uVar21 = 0xd;
    break;
  case 0x13:
    if (&DAT_00000004 <= puVar18) {
      *param_2 = local_38 + 1;
      param_2[1] = puVar18 + -1;
      uVar7 = *local_38;
      puVar18 = (uint *)(ulong)uVar7;
      uVar9 = uVar7 >> 8;
      uVar7 = uVar7 >> 0x10;
      uVar21 = 0xd;
      goto LAB_006aacfd;
    }
    goto LAB_006ab3e3;
  case 0x14:
    if (puVar18 < &DAT_00000008) goto LAB_006ab3e3;
    *param_2 = local_38 + 2;
    param_2[1] = puVar18 + -2;
    puVar13 = (uint *)(((ulong)*local_38 << 8 | (ulong)(uint3)local_38[1] << 0x28) >> 8 |
                      (ulong)*(byte *)((long)local_38 + 7) << 0x38);
    goto LAB_006ab148;
  case 0x15:
    if (puVar18 == (uint *)0x0) goto LAB_006aad8c;
    param_6 = (uint *)((long)local_38 + (long)puVar18);
    puVar13 = (uint *)0x0;
    iVar10 = 0;
    puVar22 = local_38;
    goto LAB_006aa758;
  case 0x16:
    if (puVar18 == (uint *)0x0) {
      uVar6 = 0x13;
      uVar20 = 0;
      uVar12 = 0;
LAB_006ab1fd:
      *(undefined1 *)(param_1 + 1) = uVar6;
      *(undefined1 *)((long)param_1 + 9) = 0;
      *(undefined2 *)((long)param_1 + 10) = uVar20;
      *(undefined4 *)((long)param_1 + 0xc) = uVar12;
      param_1[2] = local_38;
      goto LAB_006ab400;
    }
    puVar17 = (uint *)((long)puVar18 + -1);
    puVar22 = (uint *)((long)local_38 + 1);
    *param_2 = puVar22;
    param_2[1] = puVar17;
    bVar5 = (byte)*local_38;
    if ((char)bVar5 < '\0') {
      if (puVar17 == (uint *)0x0) {
        uVar6 = 0x13;
        uVar20 = 0;
        uVar12 = 0;
        local_38 = puVar22;
      }
      else {
        puVar17 = (uint *)((long)puVar18 + -2);
        puVar22 = (uint *)((long)local_38 + 2);
        *param_2 = puVar22;
        param_2[1] = puVar17;
        uVar14 = (*(byte *)((long)local_38 + 1) & 0x7f) << 7;
        if (-1 < (char)*(byte *)((long)local_38 + 1)) {
          uVar19 = (ulong)(bVar5 & 0x7f | uVar14);
          goto LAB_006aa16a;
        }
        if (puVar17 == (uint *)0x0) {
          uVar6 = 0x13;
          param_6 = (uint *)0x0;
          uVar12 = 0;
        }
        else {
          puVar17 = (uint *)((long)puVar18 + -3);
          puVar22 = (uint *)((long)local_38 + 3);
          *param_2 = puVar22;
          param_2[1] = puVar17;
          if (*(byte *)((long)local_38 + 2) < 4) {
            uVar14 = bVar5 & 0x7f | uVar14 | (uint)(ushort)*(byte *)((long)local_38 + 2) << 0xe;
            puVar15 = (undefined8 *)(ulong)uVar14;
            uVar19 = (ulong)(ushort)uVar14;
            goto LAB_006aa16a;
          }
          uVar12 = (undefined4)((ulong)param_6 >> 0x10);
          uVar6 = 6;
        }
        uVar20 = SUB82(param_6,0);
        local_38 = puVar22;
      }
      goto LAB_006ab1fd;
    }
    uVar19 = (ulong)bVar5;
LAB_006aa16a:
    param_6 = (uint *)((ulong)param_6 & 0xffffffffffff0000 | uVar19);
    uVar14 = (uint)uVar19;
    local_38 = puVar22;
    puVar18 = puVar17;
    goto code_r0x006aa09e;
  case 0x17:
    if (cVar4 == '\b') {
      if (puVar18 < &DAT_00000008) goto LAB_006aaf6a;
LAB_006aaa50:
      *param_2 = local_38 + 2;
      param_2[1] = puVar18 + -2;
      local_38 = (uint *)(((ulong)*local_38 << 8 | (ulong)(uint3)local_38[1] << 0x28) >> 8 |
                         (ulong)*(byte *)((long)local_38 + 7) << 0x38);
    }
    else {
      if (puVar18 < &DAT_00000004) goto LAB_006aaf6a;
      *param_2 = local_38 + 1;
      param_2[1] = puVar18 + -1;
      local_38 = (uint *)(ulong)*local_38;
    }
    uVar9 = (uint)((ulong)local_38 >> 8) & 0xffffff;
    uVar7 = (uint)((ulong)local_38 >> 0x10);
    uVar19 = (ulong)local_38 & 0xffffffff00000000;
    uVar21 = 10;
    goto LAB_006aad00;
  case 0x18:
    if (puVar18 == (uint *)0x0) {
LAB_006aadf0:
      uVar21 = 0x13;
      goto LAB_006ab184;
    }
    param_6 = (uint *)0x0;
    iVar10 = 0;
    puVar22 = local_38;
    goto LAB_006aa987;
  case 0x19:
    uVar21 = 9;
    uVar9 = 0;
    puVar18 = (uint *)0x1;
    break;
  case 0x1a:
switchD_006aa0ab_caseD_1a:
    if (puVar18 == (uint *)0x0) goto LAB_006aad8c;
    param_6 = (uint *)((long)local_38 + (long)puVar18);
    puVar13 = (uint *)0x0;
    iVar10 = 0;
    puVar22 = local_38;
    goto LAB_006aa290;
  case 0x1b:
switchD_006aa0ab_caseD_1b:
    if (puVar18 == (uint *)0x0) goto LAB_006aad8c;
    param_6 = (uint *)((long)local_38 + (long)puVar18);
    puVar13 = (uint *)0x0;
    iVar10 = 0;
    puVar22 = local_38;
    goto LAB_006aa1d0;
  case 0x1c:
    if ((uint *)0x3 < puVar18) {
      *param_2 = local_38 + 1;
      param_2[1] = puVar18 + -1;
      uVar7 = *local_38;
      puVar18 = (uint *)(ulong)uVar7;
      uVar9 = uVar7 >> 8;
      uVar7 = uVar7 >> 0x10;
      uVar21 = 0xf;
      goto LAB_006aacfd;
    }
    goto LAB_006ab3e3;
  case 0x1d:
switchD_006aa0ab_caseD_1d:
    if (cVar4 != '\b') {
      if (puVar18 < &DAT_00000004) goto LAB_006aaf6a;
      *param_2 = local_38 + 1;
      param_2[1] = puVar18 + -1;
      local_38 = (uint *)(ulong)*local_38;
LAB_006aa31a:
      uVar9 = (uint)((ulong)local_38 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)local_38 >> 0x10);
      uVar19 = (ulong)local_38 & 0xffffffff00000000;
      uVar21 = 0x1b;
      goto LAB_006aad00;
    }
    if (&DAT_00000007 < puVar18) {
      *param_2 = local_38 + 2;
      param_2[1] = puVar18 + -2;
      local_38 = (uint *)(((ulong)*local_38 << 8 | (ulong)(uint3)local_38[1] << 0x28) >> 8 |
                         (ulong)*(byte *)((long)local_38 + 7) << 0x38);
      goto LAB_006aa31a;
    }
    goto LAB_006aaf6a;
  case 0x1e:
    if (puVar18 < &DAT_00000010) {
LAB_006aa7cf:
      param_1[1] = 0x13;
      goto LAB_006ab3f8;
    }
    *param_2 = local_38 + 4;
    param_2[1] = puVar18 + -4;
    uVar9 = uVar9 & 0xffffff;
    uVar19 = (ulong)local_38 & 0xffffffff00000000;
    uVar21 = 1;
    param_6 = (uint *)&DAT_00000010;
    goto LAB_006aad00;
  case 0x1f:
    if (cVar4 == '\b') {
      if (&DAT_00000008 <= puVar18) {
        *param_2 = local_38 + 2;
        param_2[1] = puVar18 + -2;
        local_38 = (uint *)(((ulong)*local_38 << 8 | (ulong)(uint3)local_38[1] << 0x28) >> 8 |
                           (ulong)*(byte *)((long)local_38 + 7) << 0x38);
        goto LAB_006aaf46;
      }
    }
    else if (&DAT_00000004 <= puVar18) {
      *param_2 = local_38 + 1;
      param_2[1] = puVar18 + -1;
      local_38 = (uint *)(ulong)*local_38;
LAB_006aaf46:
      uVar9 = (uint)((ulong)local_38 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)local_38 >> 0x10);
      uVar19 = (ulong)local_38 & 0xffffffff00000000;
      uVar21 = 0x1e;
      goto LAB_006aad00;
    }
LAB_006aaf6a:
    *(undefined1 *)(param_1 + 1) = 0x13;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(undefined2 *)((long)param_1 + 0xd) = 0;
    *(undefined4 *)((long)param_1 + 9) = 0;
    param_1[2] = local_38;
    goto LAB_006ab400;
  case 0x20:
    if (puVar18 < &DAT_00000008) goto LAB_006ab3e3;
    *param_2 = local_38 + 2;
    param_2[1] = puVar18 + -2;
    uVar14 = *local_38;
    uVar9 = uVar14 >> 8;
    uVar7 = uVar14 >> 0x10;
    uVar19 = (ulong)(uint3)local_38[1] << 0x20 | (ulong)*(byte *)((long)local_38 + 7) << 0x38;
    uVar21 = 0x19;
    local_38 = (uint *)(ulong)uVar14;
    goto LAB_006aad00;
  case 0x21:
    if (uVar2 != 0x21) {
      *(undefined1 *)(param_1 + 1) = 0x49;
      goto LAB_006ab400;
    }
    local_38 = (uint *)*param_4;
    goto LAB_006aafdf;
  case 0x22:
    if (puVar18 == (uint *)0x0) goto LAB_006aad8c;
    param_6 = (uint *)((long)local_38 + (long)puVar18);
    puVar13 = (uint *)0x0;
    iVar10 = 0;
    puVar22 = local_38;
    goto LAB_006aad4a;
  case 0x23:
    if (puVar18 != (uint *)0x0) {
      param_6 = (uint *)((long)local_38 + (long)puVar18);
      puVar13 = (uint *)0x0;
      iVar10 = 0;
      puVar22 = local_38;
      goto LAB_006aa475;
    }
LAB_006aad8c:
    param_6 = local_38;
    goto LAB_006aad90;
  case 0x24:
    if (puVar18 < &DAT_00000008) goto LAB_006ab3e3;
LAB_006aa572:
    *param_2 = local_38 + 2;
    param_2[1] = puVar18 + -2;
    local_38 = (uint *)(((ulong)*local_38 << 8 | (ulong)(uint3)local_38[1] << 0x28) >> 8 |
                       (ulong)*(byte *)((long)local_38 + 7) << 0x38);
LAB_006aae2b:
    uVar9 = (uint)((ulong)local_38 >> 8) & 0xffffff;
    uVar7 = (uint)((ulong)local_38 >> 0x10);
    uVar19 = (ulong)local_38 & 0xffffffff00000000;
    uVar21 = 0xf;
    goto LAB_006aad00;
  case 0x25:
    if (puVar18 == (uint *)0x0) goto LAB_006ab3e3;
    *param_2 = (byte *)((long)local_38 + 1);
    param_2[1] = (byte *)((long)puVar18 + -1);
    puVar18 = (uint *)(ulong)(byte)*local_38;
    uVar21 = 0x1d;
    uVar9 = 0;
    break;
  case 0x26:
    if (puVar18 < (uint *)0x2) goto LAB_006ab3e3;
    *param_2 = (ushort *)((long)local_38 + 2);
    param_2[1] = (ushort *)((long)puVar18 + -2);
    puVar18 = (uint *)(ulong)(ushort)*local_38;
    uVar9 = (uint)(ushort)((ushort)*local_38 >> 8);
    uVar21 = 0x1d;
    break;
  case 0x27:
    if ((uint *)0x2 < puVar18) {
      *param_2 = (byte *)((long)local_38 + 3);
      param_2[1] = (byte *)((long)puVar18 + -3);
      puVar18 = (uint *)(ulong)(ushort)*local_38;
      uVar7 = (uint)*(byte *)((long)local_38 + 2);
      uVar9 = (uint)(uint3)((uint3)*local_38 >> 8);
      uVar21 = 0x1d;
      goto LAB_006aacfd;
    }
    goto LAB_006ab3e3;
  case 0x28:
    if ((uint *)0x3 < puVar18) {
      *param_2 = local_38 + 1;
      param_2[1] = puVar18 + -1;
      uVar7 = *local_38;
      puVar18 = (uint *)(ulong)uVar7;
      uVar9 = uVar7 >> 8;
      uVar7 = uVar7 >> 0x10;
      uVar21 = 0x1d;
      goto LAB_006aacfd;
    }
    goto LAB_006ab3e3;
  case 0x29:
    if (puVar18 == (uint *)0x0) goto LAB_006ab3e3;
    *param_2 = (byte *)((long)local_38 + 1);
    param_2[1] = (byte *)((long)puVar18 + -1);
    puVar18 = (uint *)(ulong)(byte)*local_38;
    uVar21 = 0xc;
    uVar9 = 0;
    break;
  case 0x2a:
    if (puVar18 < (uint *)0x2) goto LAB_006ab3e3;
    *param_2 = (ushort *)((long)local_38 + 2);
    param_2[1] = (ushort *)((long)puVar18 + -2);
    puVar18 = (uint *)(ulong)(ushort)*local_38;
    uVar9 = (uint)(ushort)((ushort)*local_38 >> 8);
    uVar21 = 0xc;
    break;
  case 0x2b:
    if ((uint *)0x2 < puVar18) {
      *param_2 = (byte *)((long)local_38 + 3);
      param_2[1] = (byte *)((long)puVar18 + -3);
      puVar18 = (uint *)(ulong)(ushort)*local_38;
      uVar7 = (uint)*(byte *)((long)local_38 + 2);
      uVar9 = (uint)(uint3)((uint3)*local_38 >> 8);
      uVar21 = 0xc;
      goto LAB_006aacfd;
    }
    goto LAB_006ab3e3;
  case 0x2c:
    if ((uint *)0x3 < puVar18) {
      *param_2 = local_38 + 1;
      param_2[1] = puVar18 + -1;
      uVar7 = *local_38;
      puVar18 = (uint *)(ulong)uVar7;
      uVar9 = uVar7 >> 8;
      uVar7 = uVar7 >> 0x10;
      uVar21 = 0xc;
      goto LAB_006aacfd;
    }
LAB_006ab3e3:
    *(undefined1 *)(param_1 + 1) = 0x13;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(undefined2 *)((long)param_1 + 0xd) = 0;
    *(undefined4 *)((long)param_1 + 9) = 0;
LAB_006ab3f8:
    param_1[2] = local_38;
    goto LAB_006ab400;
  default:
    switch((int)uVar19) {
    case 0x1f01:
      goto switchD_006aa0ab_caseD_1b;
    case 0x1f02:
      goto switchD_006aa0ab_caseD_1a;
    case 0x1f20:
      if (cVar4 == '\b') {
        if (&DAT_00000007 < puVar18) goto LAB_006aa572;
      }
      else if ((uint *)0x3 < puVar18) {
        *param_2 = local_38 + 1;
        param_2[1] = puVar18 + -1;
        local_38 = (uint *)(ulong)*local_38;
        goto LAB_006aae2b;
      }
      goto LAB_006aaf6a;
    case 0x1f21:
      goto switchD_006aa0ab_caseD_1d;
    }
switchD_006aa0ab_caseD_2:
    *(undefined1 *)(param_1 + 1) = 0xc;
    *(short *)((long)param_1 + 10) = (short)uVar19;
    goto LAB_006ab400;
  }
  uVar7 = 0;
LAB_006aacfd:
  uVar19 = 0;
  local_38 = puVar18;
  goto LAB_006aad00;
  while( true ) {
    iVar10 = iVar10 + 7;
    puVar22 = puVar16;
    if (puVar17 == (uint *)0x0) break;
LAB_006aa475:
    puVar17 = (uint *)((long)puVar17 + -1);
    puVar16 = (uint *)((long)puVar22 + 1);
    bVar5 = (byte)*puVar22;
    if ((iVar10 == 0x3f) && (1 < bVar5)) goto LAB_006aad94;
    puVar13 = (uint *)((ulong)puVar13 | (ulong)(bVar5 & 0x7f) << ((byte)iVar10 & 0x3f));
    if (-1 < (char)bVar5) {
      *param_2 = puVar16;
      param_2[1] = puVar17;
      uVar9 = (uint)((ulong)puVar13 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)puVar13 >> 0x10);
      uVar19 = (ulong)puVar13 & 0xffffffff00000000;
      uVar21 = 0x18;
      local_38 = puVar13;
      goto LAB_006aad00;
    }
  }
  goto LAB_006aad7f;
  while( true ) {
    iVar10 = iVar10 + 7;
    puVar22 = puVar16;
    if (puVar17 == (uint *)0x0) break;
LAB_006aad4a:
    puVar17 = (uint *)((long)puVar17 + -1);
    puVar16 = (uint *)((long)puVar22 + 1);
    bVar5 = (byte)*puVar22;
    if ((iVar10 == 0x3f) && (1 < bVar5)) goto LAB_006aad94;
    puVar13 = (uint *)((ulong)puVar13 | (ulong)(bVar5 & 0x7f) << ((byte)iVar10 & 0x3f));
    if (-1 < (char)bVar5) {
      *param_2 = puVar16;
      param_2[1] = puVar17;
      uVar9 = (uint)((ulong)puVar13 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)puVar13 >> 0x10);
      uVar19 = (ulong)puVar13 & 0xffffffff00000000;
      uVar21 = 0x13;
      local_38 = puVar13;
      goto LAB_006aad00;
    }
  }
  goto LAB_006aad7f;
  while( true ) {
    iVar10 = iVar10 + 7;
    puVar22 = puVar16;
    if (puVar17 == (uint *)0x0) break;
LAB_006aa1d0:
    puVar17 = (uint *)((long)puVar17 + -1);
    puVar16 = (uint *)((long)puVar22 + 1);
    bVar5 = (byte)*puVar22;
    if ((iVar10 == 0x3f) && (1 < bVar5)) goto LAB_006aad94;
    puVar13 = (uint *)((ulong)puVar13 | (ulong)(bVar5 & 0x7f) << ((byte)iVar10 & 0x3f));
    if (-1 < (char)bVar5) {
      *param_2 = puVar16;
      param_2[1] = puVar17;
      uVar9 = (uint)((ulong)puVar13 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)puVar13 >> 0x10);
      uVar19 = (ulong)puVar13 & 0xffffffff00000000;
      uVar21 = 0xc;
      local_38 = puVar13;
      goto LAB_006aad00;
    }
  }
  goto LAB_006aad7f;
  while( true ) {
    iVar10 = iVar10 + 7;
    puVar22 = puVar16;
    if (puVar17 == (uint *)0x0) break;
LAB_006aa290:
    puVar17 = (uint *)((long)puVar17 + -1);
    puVar16 = (uint *)((long)puVar22 + 1);
    bVar5 = (byte)*puVar22;
    if ((iVar10 == 0x3f) && (1 < bVar5)) goto LAB_006aad94;
    puVar13 = (uint *)((ulong)puVar13 | (ulong)(bVar5 & 0x7f) << ((byte)iVar10 & 0x3f));
    if (-1 < (char)bVar5) {
      *param_2 = puVar16;
      param_2[1] = puVar17;
      uVar9 = (uint)((ulong)puVar13 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)puVar13 >> 0x10);
      uVar19 = (ulong)puVar13 & 0xffffffff00000000;
      uVar21 = 0x1d;
      local_38 = puVar13;
      goto LAB_006aad00;
    }
  }
  goto LAB_006aad7f;
  while( true ) {
    iVar10 = iVar10 + 7;
    puVar22 = puVar13;
    if (puVar17 == (uint *)0x0) break;
LAB_006aa987:
    puVar17 = (uint *)((long)puVar17 + -1);
    puVar13 = (uint *)((long)puVar22 + 1);
    bVar5 = (byte)*puVar22;
    if ((iVar10 == 0x3f) && (1 < bVar5)) goto LAB_006ab003;
    param_6 = (uint *)((ulong)param_6 | (ulong)(bVar5 & 0x7f) << ((byte)iVar10 & 0x3f));
    if (-1 < (char)bVar5) {
      *param_2 = puVar13;
      param_2[1] = puVar17;
      local_38 = puVar13;
      if (puVar17 < param_6) goto LAB_006ab17c;
      *param_2 = (byte *)((long)puVar13 + (long)param_6);
      param_2[1] = (long)puVar17 - (long)param_6;
      uVar9 = (uint)((ulong)puVar13 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)puVar13 >> 0x10);
      uVar19 = (ulong)puVar13 & 0xffffffff00000000;
      uVar21 = 8;
      local_38 = (uint *)((ulong)puVar13 & 0xffffffff);
      goto LAB_006aad00;
    }
  }
  goto LAB_006aa9c0;
LAB_006aa758:
  do {
    puVar17 = (uint *)((long)puVar17 + -1);
    puVar16 = (uint *)((long)puVar22 + 1);
    bVar5 = (byte)*puVar22;
    if ((iVar10 == 0x3f) && (1 < bVar5)) goto LAB_006aad94;
    puVar13 = (uint *)((ulong)puVar13 | (ulong)(bVar5 & 0x7f) << ((byte)iVar10 & 0x3f));
    if (-1 < (char)bVar5) {
      *param_2 = puVar16;
      param_2[1] = puVar17;
LAB_006ab148:
      uVar9 = (uint)((ulong)puVar13 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)puVar13 >> 0x10);
      uVar19 = (ulong)puVar13 & 0xffffffff00000000;
      uVar21 = 0xd;
      local_38 = puVar13;
      goto LAB_006aad00;
    }
    iVar10 = iVar10 + 7;
    puVar22 = puVar16;
  } while (puVar17 != (uint *)0x0);
  goto LAB_006aad7f;
LAB_006aad94:
  param_6 = (uint *)((long)local_38 + (long)puVar18);
  *param_2 = puVar16;
  param_2[1] = puVar17;
  uVar6 = 6;
  goto LAB_006aad9d;
  while( true ) {
    iVar10 = iVar10 + 7;
    puVar22 = puVar13;
    if (puVar17 == (uint *)0x0) break;
LAB_006aa852:
    puVar17 = (uint *)((long)puVar17 + -1);
    puVar13 = (uint *)((long)puVar22 + 1);
    bVar5 = (byte)*puVar22;
    if ((iVar10 == 0x3f) && (1 < bVar5)) goto LAB_006ab003;
    param_6 = (uint *)((ulong)param_6 | (ulong)(bVar5 & 0x7f) << ((byte)iVar10 & 0x3f));
    if (-1 < (char)bVar5) {
      *param_2 = puVar13;
      param_2[1] = puVar17;
      local_38 = puVar13;
      if (puVar17 < param_6) goto LAB_006ab17c;
      *param_2 = (byte *)((long)puVar13 + (long)param_6);
      param_2[1] = (long)puVar17 - (long)param_6;
      uVar9 = (uint)((ulong)puVar13 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)puVar13 >> 0x10);
      uVar19 = (ulong)puVar13 & 0xffffffff00000000;
      uVar21 = 1;
      local_38 = (uint *)((ulong)puVar13 & 0xffffffff);
      goto LAB_006aad00;
    }
  }
LAB_006aa9c0:
  local_38 = (uint *)((long)local_38 + (long)puVar18);
  *param_2 = local_38;
  param_2[1] = 0;
  uVar21 = 0x13;
LAB_006ab184:
  param_1[1] = uVar21;
  param_1[2] = local_38;
  goto LAB_006ab400;
LAB_006ab003:
  local_38 = (uint *)((long)local_38 + (long)puVar18);
  *param_2 = puVar13;
  param_2[1] = puVar17;
  uVar21 = 6;
  goto LAB_006ab184;
LAB_006ab17c:
  uVar21 = 0x13;
  goto LAB_006ab184;
  while (param_6 = (uint *)((long)param_6 + 1), puVar18 != param_6) {
LAB_006aa6c0:
    if (*(byte *)((long)local_38 + (long)param_6) == 0) {
      *param_2 = (byte *)((long)local_38 + (long)param_6) + 1;
      param_2[1] = (byte *)((long)puVar18 + ~(ulong)param_6);
      uVar9 = uVar9 & 0xffffff;
      uVar19 = (ulong)local_38 & 0xffffffff00000000;
      uVar21 = 0x1f;
      goto LAB_006aad00;
    }
  }
LAB_006aa956:
  param_1[1] = 0x13;
  param_1[2] = local_38;
  goto LAB_006ab400;
switchD_006aa0ab_caseD_1:
  bVar5 = (byte)param_3 - 1;
  if (bVar5 < (byte)((byte)param_3 ^ bVar5)) {
    uVar14 = 0;
    for (uVar7 = uVar11 & 0xff; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
      uVar14 = uVar14 + 1;
    }
    if ((byte)uVar14 < 4) {
                    /* WARNING: Could not recover jumptable at 0x006aa809. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)&DAT_001600a8 + (long)(int)(&DAT_001600a8)[uVar14]))();
      return;
    }
  }
  *(undefined1 *)(param_1 + 1) = 0x19;
  *(uint *)((long)param_1 + 9) = uVar11 & 0xff;
  *(undefined1 *)((long)param_1 + 0xf) = 0;
  *(undefined2 *)((long)param_1 + 0xd) = 0;
  param_1[2] = puVar15;
  goto LAB_006ab400;
  while( true ) {
    *param_2 = (uint *)((long)local_38 + 1);
    param_2[1] = puVar18;
    bVar5 = (byte)*local_38;
    uVar14 = (uint)bVar5;
    param_6 = (uint *)(ulong)uVar14;
    if (((iVar10 == 0x3f) && (uVar14 != 0x7f)) && (uVar14 != 0)) {
      uVar6 = 7;
      goto LAB_006aad9d;
    }
    uVar19 = uVar19 | (ulong)(uVar14 & 0x7f) << ((byte)iVar10 & 0x3f);
    iVar10 = iVar10 + 7;
    local_38 = (uint *)((long)local_38 + 1);
    if (-1 < (char)bVar5) break;
LAB_006aa66b:
    puVar18 = (uint *)((long)puVar18 + -1);
    param_6 = local_38;
    if (puVar18 == (uint *)0xffffffffffffffff) goto LAB_006aad90;
  }
  uVar8 = -1L << ((byte)iVar10 & 0x3f);
  if (bVar5 < 0x40) {
    uVar8 = 0;
  }
  if (0x3f < iVar10) {
    uVar8 = 0;
  }
  local_38 = (uint *)(uVar19 | uVar8);
LAB_006aafdf:
  uVar9 = (uint)((ulong)local_38 >> 8) & 0xffffff;
  uVar7 = (uint)((ulong)local_38 >> 0x10);
  uVar19 = (ulong)local_38 & 0xffffffff00000000;
  uVar21 = 6;
LAB_006aad00:
  uVar20 = *(undefined2 *)(param_4 + 1);
  *param_1 = uVar21;
  param_1[1] = ((uint)local_38 & 0xff | (uVar9 & 0xff) << 8 | uVar7 << 0x10) | uVar19;
  param_1[2] = param_6;
  *(undefined2 *)(param_1 + 3) = uVar20;
  return;
  while( true ) {
    iVar10 = iVar10 + 7;
    puVar22 = puVar16;
    if (puVar17 == (uint *)0x0) break;
LAB_006aabe7:
    puVar17 = (uint *)((long)puVar17 + -1);
    puVar16 = (uint *)((long)puVar22 + 1);
    bVar5 = (byte)*puVar22;
    if ((iVar10 == 0x3f) && (1 < bVar5)) goto LAB_006aad94;
    puVar13 = (uint *)((ulong)puVar13 | (ulong)(bVar5 & 0x7f) << ((byte)iVar10 & 0x3f));
    if (-1 < (char)bVar5) {
      *param_2 = puVar16;
      param_2[1] = puVar17;
      uVar9 = (uint)((ulong)puVar13 >> 8) & 0xffffff;
      uVar7 = (uint)((ulong)puVar13 >> 0x10);
      uVar19 = (ulong)puVar13 & 0xffffffff00000000;
      uVar21 = 7;
      local_38 = puVar13;
      goto LAB_006aad00;
    }
  }
LAB_006aad7f:
  *param_2 = (uint *)((long)local_38 + (long)puVar18);
  param_2[1] = 0;
  param_6 = (uint *)((long)local_38 + (long)puVar18);
LAB_006aad90:
  uVar6 = 0x13;
LAB_006aad9d:
  *(undefined1 *)(param_1 + 1) = uVar6;
  *(undefined1 *)((long)param_1 + 9) = 0;
  *(undefined2 *)((long)param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 10) = 0;
  param_1[2] = param_6;
LAB_006ab400:
  *param_1 = 0xffffffffffffffff;
  return;
}

