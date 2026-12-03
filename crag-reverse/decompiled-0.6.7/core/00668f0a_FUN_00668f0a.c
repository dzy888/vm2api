// FUN_00668f0a

ulong FUN_00668f0a(ulong *param_1,long *param_2)

{
  ushort uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *unaff_RBX;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  bool bVar13;
  byte bVar14;
  ulong local_258 [11];
  ulong local_200 [11];
  ulong local_1a8 [11];
  long local_150;
  long local_148;
  long local_140;
  ulong local_138 [11];
  ulong *local_e0;
  ulong local_d8;
  ulong local_d0 [3];
  long local_b8;
  long local_b0;
  long local_a8;
  ulong local_a0;
  ulong local_98;
  long local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong *local_68;
  ulong local_60;
  undefined8 local_58;
  ulong local_50;
  long local_48;
  long local_40;
  long local_38;
  
  bVar14 = 0;
  uVar12 = param_2[0xc];
  uVar4 = uVar12 - 1;
  if (uVar4 < param_1[2]) {
LAB_00668f2f:
    uVar4 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1);
    if (*param_2 != 0) {
      FUN_00668bc7(param_2[1],param_2[2],8,0x10);
    }
    goto LAB_006690c2;
  }
  unaff_RBX = param_1;
  if (uVar4 != param_1[2]) {
    local_e0 = param_1 + 3;
    uVar4 = param_1[3];
    local_d8 = uVar12;
    if (uVar4 != 0) {
      uVar7 = param_1[4];
      do {
        lVar10 = (ulong)*(ushort *)(uVar4 + 0x532) << 3;
        local_d0[2] = 0xffffffffffffffff;
        do {
          if (lVar10 == 0) {
            local_d0[2] = (ulong)*(ushort *)(uVar4 + 0x532);
            goto LAB_0066902c;
          }
          uVar6 = *(ulong *)(uVar4 + 0x4e0 + local_d0[2] * 8);
          local_d0[2] = local_d0[2] + 1;
          lVar10 = lVar10 + -8;
        } while ((char)((uVar6 < uVar12) - (uVar12 < uVar6)) == '\x01');
        if (uVar6 < uVar12 == uVar12 < uVar6) goto LAB_00668f2f;
LAB_0066902c:
        bVar13 = uVar7 == 0;
        uVar7 = uVar7 - 1;
        if (bVar13) goto LAB_006690d6;
        uVar4 = *(ulong *)(uVar4 + 0x538 + local_d0[2] * 8);
      } while( true );
    }
    local_d0[0] = 0;
                    /* try { // try from 0066907f to 00669083 has its CatchHandler @ 00669773 */
    plVar5 = (long *)FUN_00668a77();
    plVar5[0x9a] = 0;
    *(undefined2 *)((long)plVar5 + 0x532) = 0;
    param_1[3] = (ulong)plVar5;
    param_1[4] = 0;
    *(undefined2 *)((long)plVar5 + 0x532) = 1;
    plVar5[0x9b] = uVar12;
    for (lVar10 = 0xe; lVar10 != 0; lVar10 = lVar10 + -1) {
      *plVar5 = *param_2;
      param_2 = param_2 + (ulong)bVar14 * -2 + 1;
      plVar5 = plVar5 + (ulong)bVar14 * -2 + 1;
    }
    goto LAB_006690bc;
  }
  if ((param_1[5] != 0) && (uVar7 = param_1[3], uVar7 != 0)) {
    uVar6 = param_1[4];
    do {
      lVar10 = (ulong)*(ushort *)(uVar7 + 0x532) << 3;
      uVar8 = 0xffffffffffffffff;
      do {
        if (lVar10 == 0) {
          uVar8 = (ulong)*(ushort *)(uVar7 + 0x532);
          goto LAB_00668fbf;
        }
        uVar2 = *(ulong *)(uVar7 + 0x4e0 + uVar8 * 8);
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + -8;
      } while ((char)((uVar2 < uVar12) - (uVar12 < uVar2)) == '\x01');
      if (uVar2 < uVar12 == uVar12 < uVar2) goto LAB_00668f2f;
LAB_00668fbf:
      bVar13 = uVar6 == 0;
      uVar6 = uVar6 - 1;
      if (bVar13) break;
      uVar7 = *(ulong *)(uVar7 + 0x538 + uVar8 * 8);
    } while( true );
  }
  if (uVar4 == *param_1) {
                    /* try { // try from 00669045 to 0066904c has its CatchHandler @ 00669771 */
    FUN_00668d4f(param_1);
  }
  plVar5 = (long *)(uVar4 * 0x70 + param_1[1]);
  for (lVar10 = 0xe; lVar10 != 0; lVar10 = lVar10 + -1) {
    *plVar5 = *param_2;
    param_2 = param_2 + (ulong)bVar14 * -2 + 1;
    plVar5 = plVar5 + (ulong)bVar14 * -2 + 1;
  }
  param_1[2] = uVar12;
  goto LAB_006690c0;
LAB_006690d6:
  local_d0[1] = 0;
  local_d0[0] = uVar4;
  if (*(ushort *)(uVar4 + 0x532) < 0xb) {
    FUN_00668ac1(local_1a8,local_d0,uVar12,param_2);
  }
  else {
    uVar7 = local_d0[2];
    if (local_d0[2] < 5) {
      local_50 = 4;
      local_58 = (ulong)local_58._4_4_ << 0x20;
    }
    else if (local_d0[2] == 5) {
      local_58 = (ulong)local_58._4_4_ << 0x20;
      local_50 = 5;
    }
    else if (local_d0[2] == 6) {
      local_50 = 5;
      local_58 = CONCAT44(local_58._4_4_,1);
      uVar7 = 0;
    }
    else {
      local_50 = 6;
      local_58 = CONCAT44(local_58._4_4_,1);
      uVar7 = local_d0[2] - 7;
    }
                    /* try { // try from 00669176 to 0066917a has its CatchHandler @ 00669767 */
    local_60 = FUN_00668a77();
    uVar6 = local_50;
    *(undefined8 *)(local_60 + 0x4d0) = 0;
    *(undefined2 *)(local_60 + 0x532) = 0;
    local_88 = ~local_50 + (ulong)*(ushort *)(uVar4 + 0x532);
    *(short *)(local_60 + 0x532) = (short)local_88;
    local_78 = *(ulong *)(uVar4 + 0x4d8 + local_50 * 8);
    plVar5 = (long *)(uVar4 + local_50 * 0x70);
    local_38 = *plVar5;
    local_40 = plVar5[1];
    local_48 = plVar5[2];
    puVar9 = (ulong *)(plVar5 + 3);
    puVar11 = local_1a8;
    for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
      puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
    }
    if (0xb < local_88) {
                    /* try { // try from 00669710 to 0066972c has its CatchHandler @ 006697aa */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,local_88,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
    }
    local_90 = uVar6 + 1;
    local_50 = uVar6;
    (*(code *)PTR_memcpy_00713ae8)(local_60 + 0x4d8,uVar4 + uVar6 * 8 + 0x4e0,local_88 * 8);
    (*(code *)PTR_memcpy_00713ae8)(local_60,local_90 * 0x70 + uVar4,local_88 * 0x70);
    *(short *)(uVar4 + 0x532) = (short)local_50;
    puVar9 = local_1a8;
    puVar11 = local_200;
    for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
      puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
    }
    local_258[0] = local_60;
    if ((char)local_58 == '\0') {
      local_258[0] = uVar4;
    }
    local_258[1] = 0;
    local_258[2] = uVar7;
    FUN_00668ac1(local_1a8,local_258,uVar12,param_2);
    local_150 = local_38;
    local_148 = local_40;
    local_140 = local_48;
    if (local_38 != 2) {
      puVar9 = local_200;
      puVar11 = local_138;
      for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
        puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
      }
      uVar12 = *(ulong *)(uVar4 + 0x4d0);
      if (uVar12 == 0) {
        local_80 = 0;
      }
      else {
        local_80 = 0;
        do {
          uVar1 = *(ushort *)(uVar4 + 0x530);
          uVar4 = (ulong)uVar1;
          if ((ulong)*(ushort *)(uVar12 + 0x532) < 0xb) {
            FUN_00668c00(uVar12,uVar4,local_78,&local_150,local_60);
            goto LAB_006690bc;
          }
          uVar7 = 4;
          if (uVar1 < 5) {
LAB_0066936c:
            local_68 = &local_a0;
            local_70 = uVar4;
          }
          else {
            if (uVar4 == 5) {
              uVar7 = 5;
              goto LAB_0066936c;
            }
            if (uVar1 == 6) {
              uVar7 = 5;
              local_70 = 0;
            }
            else {
              local_70 = uVar4 - 7;
              uVar7 = 6;
            }
            local_68 = &local_98;
          }
          local_b8 = local_150;
          local_b0 = local_140;
          local_a8 = local_148;
          local_88 = local_78;
          local_50 = (ulong)*(ushort *)(uVar12 + 0x532);
                    /* try { // try from 0066938e to 00669396 has its CatchHandler @ 00669769 */
          uVar4 = FUN_00668a9c();
          *(undefined8 *)(uVar4 + 0x4d0) = 0;
          *(undefined2 *)(uVar4 + 0x532) = 0;
          uVar6 = ~uVar7 + (ulong)*(ushort *)(uVar12 + 0x532);
          *(short *)(uVar4 + 0x532) = (short)uVar6;
          local_78 = *(ulong *)(uVar12 + 0x4d8 + uVar7 * 8);
          plVar5 = (long *)(uVar7 * 0x70 + uVar12);
          local_38 = *plVar5;
          local_40 = plVar5[1];
          local_48 = plVar5[2];
          puVar9 = (ulong *)(plVar5 + 3);
          puVar11 = local_1a8;
          for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
            puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
          }
          if (0xb < uVar6) {
                    /* try { // try from 006696c3 to 006696d8 has its CatchHandler @ 006697ed */
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,uVar6,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
          }
          local_90 = uVar7 + 1;
          local_58 = uVar7;
          (*(code *)PTR_memcpy_00713ae8)(uVar4 + 0x4d8,uVar12 + uVar7 * 8 + 0x4e0,uVar6 * 8);
          (*(code *)PTR_memcpy_00713ae8)(uVar4,local_90 * 0x70 + uVar12,uVar6 * 0x70);
          uVar7 = local_58;
          *(short *)(uVar12 + 0x532) = (short)local_58;
          puVar9 = local_1a8;
          puVar11 = local_200;
          for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
            puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
          }
          uVar6 = (ulong)*(ushort *)(uVar4 + 0x532);
          if (0xb < uVar6) {
                    /* try { // try from 006696de to 0066970d has its CatchHandler @ 006697ef */
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,uVar6 + 1,0xc,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710790);
          }
          iVar3 = (int)(uVar6 + 1);
          if ((int)local_50 - (int)uVar7 != iVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
          }
          local_80 = local_80 + 1;
          (*(code *)PTR_memcpy_00713ae8)(uVar4 + 0x538,uVar12 + uVar7 * 8 + 0x540,iVar3 << 3);
          uVar7 = 0;
          do {
            uVar8 = uVar7 + (uVar7 < uVar6);
            lVar10 = *(long *)(uVar4 + 0x538 + uVar7 * 8);
            *(ulong *)(lVar10 + 0x4d0) = uVar4;
            *(short *)(lVar10 + 0x530) = (short)uVar7;
            if (uVar6 <= uVar7) break;
            uVar7 = uVar8;
          } while (uVar8 <= uVar6);
          puVar9 = local_200;
          puVar11 = local_1a8;
          for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
            puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
          }
          local_a0 = uVar12;
          local_98 = uVar4;
          FUN_00668c00(*local_68,local_70,local_88,&local_150,local_60);
          lVar10 = 0xb;
          puVar9 = local_1a8;
          puVar11 = local_258;
          while( true ) {
            local_150 = local_38;
            local_148 = local_40;
            local_140 = local_48;
            uVar4 = local_a0;
            if (lVar10 == 0) break;
            *puVar11 = *puVar9;
            lVar10 = lVar10 + -1;
            puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
            puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
          }
          if (local_38 == 2) goto LAB_006690bc;
          local_60 = local_98;
          puVar9 = local_258;
          puVar11 = local_138;
          for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
            puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
          }
          uVar12 = *(ulong *)(uVar4 + 0x4d0);
        } while (uVar12 != 0);
      }
      uVar12 = local_78;
      uVar4 = param_1[3];
      local_48 = local_140;
      local_40 = local_148;
      local_38 = local_150;
      if (uVar4 == 0) {
                    /* try { // try from 0066972f to 0066973a has its CatchHandler @ 00669785 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b58);
      }
      uVar7 = param_1[4];
                    /* try { // try from 006695fb to 006695ff has its CatchHandler @ 00669765 */
      plVar5 = (long *)FUN_00668a9c();
      plVar5[0x9a] = 0;
      *(undefined2 *)((long)plVar5 + 0x532) = 0;
      plVar5[0xa7] = uVar4;
      uVar6 = uVar7 + 1;
      if (uVar6 == 0) {
                    /* try { // try from 0066973d to 00669748 has its CatchHandler @ 0066977a */
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710778);
      }
      *(long **)(uVar4 + 0x4d0) = plVar5;
      *(undefined2 *)(uVar4 + 0x530) = 0;
      param_1[3] = (ulong)plVar5;
      param_1[4] = uVar6;
      if (local_80 != uVar7) {
                    /* try { // try from 0066974b to 00669762 has its CatchHandler @ 00669778 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018d3de,0x30,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711240);
      }
      *(undefined2 *)((long)plVar5 + 0x532) = 1;
      plVar5[0x9b] = uVar12;
      *plVar5 = local_38;
      plVar5[1] = local_40;
      plVar5[2] = local_48;
      puVar9 = local_138;
      puVar11 = (ulong *)(plVar5 + 3);
      for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + (ulong)bVar14 * -2 + 1;
        puVar11 = puVar11 + (ulong)bVar14 * -2 + 1;
      }
      plVar5[0xa8] = local_60;
      *(long **)(local_60 + 0x4d0) = plVar5;
      *(undefined2 *)(local_60 + 0x530) = 1;
    }
  }
LAB_006690bc:
  param_1[5] = param_1[5] + 1;
LAB_006690c0:
  uVar4 = 0;
LAB_006690c2:
  return uVar4 & 0xffffffff;
}

