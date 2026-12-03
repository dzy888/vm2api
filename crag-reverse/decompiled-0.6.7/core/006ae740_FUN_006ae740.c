// FUN_006ae740

void FUN_006ae740(undefined8 *param_1,undefined4 param_2,undefined8 param_3,long param_4,
                 ulong param_5,undefined8 param_6,long param_7)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  bool bVar14;
  int local_f8 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  ushort local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  ulong local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  char local_80 [8];
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 *local_40;
  uint local_34;
  
  uVar13 = *(ulong *)(param_4 + 0x30);
  lVar9 = *(long *)(param_4 + 0x38);
  uVar7 = (ulong)(*(byte *)(param_4 + 0x49) == 8);
  uVar11 = (lVar9 - uVar13) + uVar7 * 8 + 4;
  if (param_5 < uVar11 || uVar13 <= param_5 - uVar11) {
    param_1[1] = 0x3b;
    param_1[2] = param_4;
    goto LAB_006ae83d;
  }
  lVar10 = *(long *)(param_4 + 0x170);
  lVar12 = uVar7 * 8 + 4;
  uVar13 = uVar13 + *(long *)(param_4 + 0x28);
  local_c0 = lVar10 + 0x10;
  local_d0 = ~param_5 + lVar12 + lVar9;
  lVar9 = (param_5 - lVar12) - lVar9;
  uVar7 = 0;
  iVar5 = 0;
  do {
    bVar1 = *(byte *)(uVar13 + lVar9);
    if ((iVar5 == 0x3f) && (1 < bVar1)) {
      uVar4 = 6;
      goto LAB_006ae825;
    }
    uVar7 = uVar7 | (ulong)(bVar1 & 0x7f) << ((byte)iVar5 & 0x3f);
    if (-1 < (char)bVar1) {
      local_d8 = lVar9 + uVar13 + 1;
      if (uVar7 == 0) {
        *(undefined1 *)(param_1 + 1) = 0x3a;
        goto LAB_006ae83d;
      }
      if (uVar7 - 1 < *(ulong *)(lVar10 + 0x20)) {
        piVar6 = (int *)((uVar7 - 1) * 0x70 + *(long *)(lVar10 + 0x18));
        cVar2 = *(char *)((long)piVar6 + 0x6a);
        goto code_r0x006ae888;
      }
      lVar9 = *(long *)(lVar10 + 0x28);
      if (lVar9 == 0) goto LAB_006aeaf6;
      lVar12 = *(long *)(lVar10 + 0x30);
      goto LAB_006ae8d0;
    }
    iVar5 = iVar5 + 7;
    local_d0 = local_d0 + -1;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0);
  uVar4 = 0x13;
  goto LAB_006ae825;
LAB_006ae8d0:
  uVar13 = (ulong)*(ushort *)(lVar9 + 0x532);
  lVar10 = (ulong)*(ushort *)(lVar9 + 0x532) << 3;
  uVar11 = 0xffffffffffffffff;
  do {
    if (lVar10 == 0) goto LAB_006ae923;
    uVar3 = *(ulong *)(lVar9 + 0x4e0 + uVar11 * 8);
    uVar11 = uVar11 + 1;
    lVar10 = lVar10 + -8;
  } while ((char)((uVar3 < uVar7) - (uVar7 < uVar3)) == '\x01');
  uVar13 = uVar11;
  if (uVar3 < uVar7 == uVar7 < uVar3) {
    piVar6 = (int *)(lVar9 + uVar11 * 0x70);
    cVar2 = *(char *)((long)piVar6 + 0x6a);
code_r0x006ae888:
    local_b8 = (ulong)(cVar2 == '\x01');
    local_c8 = param_4;
    local_4c = param_2;
    local_48 = param_3;
    if (*piVar6 == 1) {
      piVar8 = *(int **)(piVar6 + 4);
      uVar13 = *(ulong *)(piVar6 + 6);
    }
    else {
      uVar13 = *(ulong *)(piVar6 + 2);
      if (5 < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar13,5,&PTR_s__rust_deps_gimli_0_32_3_src_read_0070ed38);
      }
      piVar8 = piVar6 + 4;
    }
    local_40 = param_1;
    if (uVar13 == 0) goto LAB_006aeb3c;
    lVar9 = uVar13 << 4;
    local_68 = *(undefined8 *)(param_4 + 0x1a0);
    local_60 = -1;
    local_58 = 0;
    local_34 = (uint)*(byte *)(param_4 + 0x49);
    local_88 = param_6;
    do {
      FUN_006aa050(local_f8,&local_d8,*(undefined4 *)(local_c8 + 0x48),piVar8);
      if (local_f8[0] == -1) {
        local_40[1] = local_f0;
        local_40[2] = uStack_e8;
        *local_40 = 1;
        return;
      }
      if (local_e0 < 0x47) {
        if (local_e0 == 3) {
          FUN_006ac710(&local_b0,local_f8);
          FUN_006a75f0(local_80,local_48,local_34,local_68,&local_b0);
          if (local_80[0] == '\0') {
            local_90 = uStack_70;
            local_58 = local_78;
          }
        }
        else if (local_e0 == 0x31) goto LAB_006ae99e;
      }
      else if (local_e0 == 0x47) {
LAB_006ae99e:
        FUN_006ac710(&local_b0,local_f8);
        local_60 = local_b0;
        local_98 = local_a8;
      }
      else if ((local_e0 == 0x2007) || (local_e0 == 0x6e)) {
        FUN_006ac710(&local_b0,local_f8);
        FUN_006a75f0(local_80,local_48,local_34,local_68,&local_b0);
        if (local_80[0] == '\0') {
          local_40[1] = local_78;
          local_40[2] = uStack_70;
          *local_40 = 0;
          return;
        }
      }
      piVar8 = piVar8 + 4;
      lVar9 = lVar9 + -0x10;
      if (lVar9 == 0) {
        if (local_58 != 0) {
          local_40[1] = local_58;
          local_40[2] = local_90;
          *local_40 = 0;
          return;
        }
        if (local_60 != -1) {
          FUN_006acf70(local_40,local_60,local_98,(undefined1)local_4c,local_48,param_4,local_88,
                       param_7 + -1);
          return;
        }
LAB_006aeb3c:
        *local_40 = 0;
        local_40[1] = 0;
        return;
      }
    } while( true );
  }
LAB_006ae923:
  bVar14 = lVar12 == 0;
  lVar12 = lVar12 + -1;
  if (bVar14) goto LAB_006aeaf6;
  lVar9 = *(long *)(lVar9 + 0x538 + uVar13 * 8);
  goto LAB_006ae8d0;
LAB_006aeaf6:
  uVar4 = 0x12;
  uVar13 = uVar7;
LAB_006ae825:
  *(undefined1 *)(param_1 + 1) = uVar4;
  *(undefined1 *)((long)param_1 + 9) = 0;
  *(undefined2 *)((long)param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 10) = 0;
  param_1[2] = uVar13;
LAB_006ae83d:
  *param_1 = 1;
  return;
}

