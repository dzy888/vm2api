// FUN_006b2070

void FUN_006b2070(ulong *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  uint uVar11;
  long lVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong local_78;
  byte *local_70;
  ulong local_68;
  ulong local_58;
  ulong uStack_50;
  int local_3c;
  byte *local_38;
  
  pbVar10 = (byte *)*param_2;
  if (param_2[1] == 0) {
    *(undefined2 *)(param_1 + 1) = 0x13;
    *(undefined2 *)((long)param_1 + 0xe) = 0;
    *(undefined4 *)((long)param_1 + 10) = 0;
    param_1[2] = (ulong)pbVar10;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    lVar12 = param_2[1] + -1;
    pbVar14 = pbVar10 + 1;
    *param_2 = (long)pbVar14;
    param_2[1] = lVar12;
    bVar3 = *pbVar10;
    local_58 = (ulong)bVar3;
    if (bVar3 == 0) {
      local_58 = 0;
      uStack_50 = 2;
    }
    else {
      uStack_50 = (*(code *)PTR_malloc_00713ae0)((uint)bVar3 * 4);
      if (uStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(2,(uint)bVar3 * 4);
      }
      local_3c = 0;
      uVar8 = 0;
      do {
        if (lVar12 == 0) {
LAB_006b2331:
          uVar5 = 0x13;
          local_70 = pbVar14;
LAB_006b2337:
          *(undefined1 *)(param_1 + 1) = uVar5;
          *(undefined1 *)((long)param_1 + 9) = 0;
          *(undefined2 *)((long)param_1 + 0xe) = 0;
          *(undefined4 *)((long)param_1 + 10) = 0;
          param_1[2] = (ulong)local_70;
          *param_1 = 0xffffffffffffffff;
joined_r0x006b23b9:
          if (local_58 == 0) {
            return;
          }
          goto LAB_006b235d;
        }
        uVar1 = uVar8 + 1;
        pbVar15 = (byte *)0x0;
        iVar6 = 0;
        lVar9 = lVar12;
        pbVar10 = pbVar14;
        while( true ) {
          lVar2 = lVar9 + -1;
          local_38 = pbVar10 + 1;
          bVar3 = *pbVar10;
          if ((iVar6 == 0x3f) && (1 < bVar3)) {
            *param_2 = (long)local_38;
            param_2[1] = lVar2;
            uVar5 = 6;
            goto LAB_006b2337;
          }
          pbVar15 = (byte *)((ulong)pbVar15 | (ulong)(bVar3 & 0x7f) << ((byte)iVar6 & 0x3f));
          if (-1 < (char)bVar3) break;
          iVar6 = iVar6 + 7;
          lVar9 = lVar2;
          pbVar10 = local_38;
          if (lVar2 == 0) {
            pbVar14 = pbVar14 + lVar12;
            *param_2 = (long)pbVar14;
            param_2[1] = 0;
            goto LAB_006b2331;
          }
        }
        *param_2 = (long)local_38;
        param_2[1] = lVar2;
        pbVar13 = (byte *)0xffff;
        if (pbVar15 < (byte *)0xffff) {
          pbVar13 = pbVar15;
        }
        if (lVar2 == 0) {
          local_78 = 0;
          uVar5 = 0x13;
          uVar7 = 0;
LAB_006b2397:
          *(undefined1 *)(param_1 + 1) = uVar5;
          *(undefined1 *)((long)param_1 + 9) = 0;
          *(short *)((long)param_1 + 10) = (short)local_78;
          *(undefined4 *)((long)param_1 + 0xc) = uVar7;
          param_1[2] = (ulong)local_38;
          *param_1 = 0xffffffffffffffff;
          goto joined_r0x006b23b9;
        }
        lVar12 = lVar9 + -2;
        pbVar14 = pbVar10 + 2;
        *param_2 = (long)pbVar14;
        param_2[1] = lVar12;
        bVar3 = pbVar10[1];
        if ((char)bVar3 < '\0') {
          if (lVar12 == 0) {
LAB_006b237e:
            local_38 = pbVar14;
            local_78 = 0;
            uVar5 = 0x13;
            uVar7 = 0;
            goto LAB_006b2397;
          }
          lVar12 = lVar9 + -3;
          pbVar14 = pbVar10 + 3;
          *param_2 = (long)pbVar14;
          param_2[1] = lVar12;
          bVar4 = pbVar10[2];
          local_38 = (byte *)(ulong)(uint)bVar4;
          uVar11 = (bVar4 & 0x7f) << 7;
          if ((char)bVar4 < '\0') {
            if (lVar12 == 0) goto LAB_006b237e;
            lVar12 = lVar9 + -4;
            *param_2 = (long)(pbVar10 + 4);
            param_2[1] = lVar12;
            if (3 < pbVar10[3]) {
              uVar7 = (undefined4)(local_78 >> 0x10);
              uVar5 = 6;
              goto LAB_006b2397;
            }
            uVar11 = bVar3 & 0x7f | uVar11 | ((ushort)pbVar10[3] & 3) << 0xe;
            local_38 = pbVar10 + 4;
          }
          else {
            uVar11 = bVar3 & 0x7f | uVar11;
            local_38 = pbVar14;
          }
          local_68 = (ulong)uVar11;
          pbVar14 = local_38;
        }
        else {
          local_68 = (ulong)bVar3;
        }
        if (uVar8 == local_58) {
                    /* try { // try from 006b2242 to 006b2249 has its CatchHandler @ 006b23ca */
          FUN_006b34b0();
        }
        local_3c = local_3c + (uint)(pbVar15 == (byte *)0x1);
        local_78 = local_78 & 0xffffffffffff0000 | local_68;
        *(short *)(uStack_50 + uVar8 * 4) = (short)pbVar13;
        *(short *)(uStack_50 + 2 + uVar8 * 4) = (short)local_68;
        uVar8 = uVar1;
        local_70 = pbVar15;
      } while (uVar1 != local_58);
      if (local_3c == 1) {
        param_1[2] = uVar1;
        *param_1 = local_58;
        param_1[1] = uStack_50;
        return;
      }
    }
    *(undefined1 *)(param_1 + 1) = 0x47;
    *param_1 = 0xffffffffffffffff;
    if (local_58 != 0) {
LAB_006b235d:
      (*(code *)PTR_free_00713af8)(uStack_50);
    }
  }
  return;
}

