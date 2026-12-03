// FUN_004ec470

void FUN_004ec470(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  short sVar25;
  ulong uVar26;
  long lVar27;
  int iVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long *plVar34;
  long lVar35;
  undefined8 *puVar36;
  undefined4 *puVar37;
  uint uVar38;
  long lVar39;
  long *plVar40;
  bool bVar41;
  ulong local_1b0;
  ulong local_1a8;
  ulong local_190;
  long local_178;
  long local_170;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  
  lVar30 = param_2[4];
  if (lVar30 == 0) {
    plVar40 = (long *)param_2[3];
    lVar19 = (*(code *)PTR_malloc_00713ae0)(0x278);
    if (lVar19 == 0) {
                    /* try { // try from 004ed363 to 004ed371 has its CatchHandler @ 004ed473 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x278);
    }
    *(undefined8 *)(lVar19 + 0x160) = 0;
    *(undefined2 *)(lVar19 + 0x272) = 0;
    *plVar40 = lVar19;
    plVar40[1] = 0;
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar1 = *(ushort *)(lVar19 + 0x272);
    local_190 = (ulong)uVar1;
    if (10 < local_190) {
                    /* try { // try from 004ed374 to 004ed38b has its CatchHandler @ 004ed455 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0015e780,0x20,&PTR_s__rustc_48a229ceaefd4985c50990b14_007102a8);
    }
    uVar5 = param_2[2];
    *(ushort *)(lVar19 + 0x272) = uVar1 + 1;
    *(undefined8 *)(lVar19 + 0x168 + local_190 * 0x18) = uVar3;
    *(undefined8 *)(lVar19 + 0x170 + local_190 * 0x18) = uVar4;
    *(undefined8 *)(lVar19 + 0x178 + local_190 * 0x18) = uVar5;
    uVar3 = *param_3;
    uVar4 = param_3[1];
    uVar5 = param_3[3];
    puVar36 = (undefined8 *)(lVar19 + 0x10 + (ulong)uVar1 * 0x20);
    *puVar36 = param_3[2];
    puVar36[1] = uVar5;
    puVar36 = (undefined8 *)(lVar19 + (ulong)uVar1 * 0x20);
    *puVar36 = uVar3;
    puVar36[1] = uVar4;
    lVar21 = 0;
  }
  else {
    local_170 = param_2[5];
    local_190 = param_2[6];
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    plVar40 = (long *)param_2[3];
    uVar1 = *(ushort *)(lVar30 + 0x272);
    uVar26 = (ulong)uVar1;
    if (uVar26 < 0xb) {
      uVar29 = local_190 + 1;
      puVar36 = (undefined8 *)(local_190 * 0x18 + 0x168 + lVar30);
      if (uVar26 < uVar29) {
        *puVar36 = uVar3;
        puVar36[1] = uVar4;
        puVar36[2] = uVar5;
        local_f8 = *param_3;
        uStack_f0 = param_3[1];
        local_e8 = param_3[2];
        uStack_e0 = param_3[3];
      }
      else {
        (*(code *)PTR_memmove_00713b20)
                  (lVar30 + 0x168 + uVar29 * 0x18,puVar36,(uVar26 - local_190) * 0x18);
        *puVar36 = uVar3;
        puVar36[1] = uVar4;
        puVar36[2] = uVar5;
        local_f8 = *param_3;
        uStack_f0 = param_3[1];
        local_e8 = param_3[2];
        uStack_e0 = param_3[3];
        (*(code *)PTR_memmove_00713b20)
                  (uVar29 * 0x20 + lVar30,local_190 * 0x20 + lVar30,(uVar26 - local_190) * 0x20);
      }
      puVar36 = (undefined8 *)(lVar30 + 0x10 + local_190 * 0x20);
      *puVar36 = local_e8;
      puVar36[1] = uStack_e0;
      puVar36 = (undefined8 *)(lVar30 + local_190 * 0x20);
      *puVar36 = local_f8;
      puVar36[1] = uStack_f0;
      *(ushort *)(lVar30 + 0x272) = uVar1 + 1;
    }
    else {
      if (local_190 < 5) {
        uVar29 = 4;
        bVar41 = false;
      }
      else if (local_190 == 5) {
        bVar41 = false;
        uVar29 = 5;
      }
      else if (local_190 == 6) {
        uVar29 = 5;
        bVar41 = true;
        local_190 = 0;
      }
      else {
        local_190 = local_190 - 7;
        uVar29 = 6;
        bVar41 = true;
      }
      lVar20 = (*(code *)PTR_malloc_00713ae0)(0x278);
      if (lVar20 == 0) {
                    /* try { // try from 004ed38e to 004ed39c has its CatchHandler @ 004ed44b */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x278);
      }
      *(undefined8 *)(lVar20 + 0x160) = 0;
      uVar26 = uVar26 + ~uVar29;
      *(short *)(lVar20 + 0x272) = (short)uVar26;
      lVar32 = *(long *)(lVar30 + 0x168 + uVar29 * 0x18);
      lVar31 = *(long *)(lVar30 + 0x170 + uVar29 * 0x18);
      lVar33 = *(long *)(lVar30 + 0x178 + uVar29 * 0x18);
      if (0xb < uVar26) {
                    /* try { // try from 004ed348 to 004ed35d has its CatchHandler @ 004ed4a2 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar26,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
      }
      puVar36 = (undefined8 *)(uVar29 * 0x20 + lVar30);
      (*(code *)PTR_memcpy_00713ae8)
                (lVar20 + 0x168,lVar30 + 0x168 + (uVar29 + 1) * 0x18,uVar26 * 0x18);
      (*(code *)PTR_memcpy_00713ae8)(lVar20,(uVar29 + 1) * 0x20 + lVar30,uVar26 * 0x20);
      *(short *)(lVar30 + 0x272) = (short)uVar29;
      uVar14 = *puVar36;
      uVar15 = puVar36[1];
      uVar16 = puVar36[2];
      uVar17 = puVar36[3];
      lVar21 = 0;
      lVar19 = lVar20;
      if (!bVar41) {
        lVar21 = local_170;
        lVar19 = lVar30;
      }
      uVar1 = *(ushort *)(lVar19 + 0x272);
      lVar27 = lVar19 + local_190 * 0x18;
      puVar36 = (undefined8 *)(lVar27 + 0x168);
      if (local_190 < uVar1) {
        iVar28 = (uint)uVar1 - (int)local_190;
        (*(code *)PTR_memmove_00713b20)
                  (lVar19 + 0x168 + (local_190 + 1) * 0x18,puVar36,(ulong)(uint)(iVar28 * 8) * 3);
        *puVar36 = uVar3;
        *(undefined8 *)(lVar27 + 0x170) = uVar4;
        *(undefined8 *)(lVar27 + 0x178) = uVar5;
        local_f8 = *param_3;
        uStack_f0 = param_3[1];
        local_e8 = param_3[2];
        uStack_e0 = param_3[3];
        (*(code *)PTR_memmove_00713b20)
                  ((local_190 + 1) * 0x20 + lVar19,local_190 * 0x20 + lVar19,iVar28 * 0x20);
      }
      else {
        *puVar36 = uVar3;
        *(undefined8 *)(lVar27 + 0x170) = uVar4;
        *(undefined8 *)(lVar27 + 0x178) = uVar5;
        local_f8 = *param_3;
        uStack_f0 = param_3[1];
        local_e8 = param_3[2];
        uStack_e0 = param_3[3];
      }
      puVar36 = (undefined8 *)(lVar19 + 0x10 + local_190 * 0x20);
      *puVar36 = local_e8;
      puVar36[1] = uStack_e0;
      puVar36 = (undefined8 *)(lVar19 + local_190 * 0x20);
      *puVar36 = local_f8;
      puVar36[1] = uStack_f0;
      *(ushort *)(lVar19 + 0x272) = uVar1 + 1;
      if (lVar32 == -1) {
        lVar30 = lVar19;
        local_170 = lVar21;
      }
      else {
        local_98 = (undefined4)uVar14;
        uStack_94 = (undefined4)((ulong)uVar14 >> 0x20);
        uStack_90 = (undefined4)uVar15;
        uStack_8c = (undefined4)((ulong)uVar15 >> 0x20);
        local_88 = (undefined4)uVar16;
        uStack_84 = (undefined4)((ulong)uVar16 >> 0x20);
        uStack_80 = (undefined4)uVar17;
        uStack_7c = (undefined4)((ulong)uVar17 >> 0x20);
        local_138 = local_88;
        uStack_134 = uStack_84;
        uStack_130 = uStack_80;
        uStack_12c = uStack_7c;
        local_148 = local_98;
        uStack_144 = uStack_94;
        uStack_140 = uStack_90;
        uStack_13c = uStack_8c;
        if (*(long *)(lVar30 + 0x160) == 0) {
          local_170 = 0;
        }
        else {
          bVar41 = local_170 == 0;
          lVar27 = *(long *)(lVar30 + 0x160);
          lVar24 = lVar20;
          lVar35 = lVar32;
          lVar39 = lVar33;
          local_178 = lVar31;
          do {
            lVar22 = lVar27;
            if (!bVar41) {
                    /* try { // try from 004ed2fa to 004ed325 has its CatchHandler @ 004ed52e */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970("assertion failed: edge.height == self.node.height - 1",0x35,
                           &PTR_s__rustc_48a229ceaefd4985c50990b14_007101f0);
            }
            uVar1 = *(ushort *)(lVar30 + 0x270);
            local_1b0 = (ulong)uVar1;
            uVar2 = *(ushort *)(lVar22 + 0x272);
            uVar26 = (ulong)uVar2;
            if (uVar26 < 0xb) {
              lVar30 = local_1b0 + 1;
              plVar34 = (long *)(lVar22 + 0x168 + local_1b0 * 0x18);
              if (uVar1 < uVar2) {
                lVar20 = uVar26 - local_1b0;
                (*(code *)PTR_memmove_00713b20)
                          (lVar22 + 0x168 + lVar30 * 0x18,plVar34,lVar20 * 0x18);
                *plVar34 = lVar35;
                plVar34[1] = local_178;
                plVar34[2] = lVar39;
                puVar18 = PTR_memmove_00713b20;
                lVar32 = (ulong)uVar1 * 0x20;
                (*(code *)PTR_memmove_00713b20)
                          ((ulong)((uint)lVar30 << 5) + lVar22,lVar22 + lVar32,lVar20 * 0x20);
                puVar37 = (undefined4 *)(lVar22 + lVar32);
                *puVar37 = local_148;
                puVar37[1] = uStack_144;
                puVar37[2] = uStack_140;
                puVar37[3] = uStack_13c;
                puVar37 = (undefined4 *)(lVar22 + 0x10 + lVar32);
                *puVar37 = local_138;
                puVar37[1] = uStack_134;
                puVar37[2] = uStack_130;
                puVar37[3] = uStack_12c;
                (*(code *)puVar18)(lVar22 + local_1b0 * 8 + 0x288,lVar22 + lVar30 * 8 + 0x278,
                                   lVar20 * 8);
              }
              else {
                *plVar34 = lVar35;
                plVar34[1] = local_178;
                plVar34[2] = lVar39;
                puVar36 = (undefined8 *)(lVar22 + 0x10 + (ulong)uVar1 * 0x20);
                *puVar36 = CONCAT44(uStack_134,local_138);
                puVar36[1] = CONCAT44(uStack_12c,uStack_130);
                puVar36 = (undefined8 *)(lVar22 + (ulong)uVar1 * 0x20);
                *puVar36 = CONCAT44(uStack_144,local_148);
                puVar36[1] = CONCAT44(uStack_13c,uStack_140);
              }
              *(long *)(lVar22 + 0x280 + local_1b0 * 8) = lVar24;
              *(ushort *)(lVar22 + 0x272) = uVar2 + 1;
              if ((uint)lVar30 < (uint)(uVar26 + 2)) {
                uVar38 = ((uint)uVar2 - (uint)uVar1) + 1 & 3;
                if (uVar38 != 0) {
                  uVar29 = 0;
                  do {
                    lVar20 = *(long *)(lVar22 + local_1b0 * 8 + 0x280 + uVar29 * 8);
                    *(long *)(lVar20 + 0x160) = lVar22;
                    *(short *)(lVar20 + 0x270) = (short)uVar29 + (short)lVar30;
                    uVar29 = uVar29 + 1;
                  } while (uVar38 != uVar29);
                  lVar30 = lVar30 + uVar29;
                }
                if (2 < (uint)uVar2 - (uint)uVar1) {
                  do {
                    lVar20 = *(long *)(lVar22 + 0x278 + lVar30 * 8);
                    *(long *)(lVar20 + 0x160) = lVar22;
                    sVar25 = (short)lVar30;
                    *(short *)(lVar20 + 0x270) = sVar25;
                    lVar20 = *(long *)(lVar22 + 0x280 + lVar30 * 8);
                    *(long *)(lVar20 + 0x160) = lVar22;
                    *(short *)(lVar20 + 0x270) = sVar25 + 1;
                    lVar20 = *(long *)(lVar22 + 0x288 + lVar30 * 8);
                    *(long *)(lVar20 + 0x160) = lVar22;
                    *(short *)(lVar20 + 0x270) = sVar25 + 2;
                    lVar20 = *(long *)(lVar22 + 0x290 + lVar30 * 8);
                    *(long *)(lVar20 + 0x160) = lVar22;
                    *(short *)(lVar20 + 0x270) = sVar25 + 3;
                    lVar30 = lVar30 + 4;
                  } while (lVar30 != uVar26 + 2);
                }
              }
              goto LAB_004ed082;
            }
            if (uVar1 < 5) {
              local_1a8 = 4;
              bVar41 = false;
            }
            else if (local_1b0 == 5) {
              bVar41 = false;
              local_1a8 = 5;
            }
            else if (uVar1 == 6) {
              bVar41 = true;
              local_1a8 = 5;
              local_1b0 = 0;
            }
            else {
              local_1b0 = local_1b0 - 7;
              bVar41 = true;
              local_1a8 = 6;
            }
            lVar20 = (*(code *)PTR_malloc_00713ae0)(0x2d8);
            if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_006517b2(8,0x2d8);
            }
            *(undefined8 *)(lVar20 + 0x160) = 0;
            uVar26 = ~local_1a8 + (ulong)*(ushort *)(lVar22 + 0x272);
            *(short *)(lVar20 + 0x272) = (short)uVar26;
            lVar32 = *(long *)(lVar22 + 0x168 + local_1a8 * 0x18);
            lVar31 = *(long *)(lVar22 + 0x170 + local_1a8 * 0x18);
            lVar33 = *(long *)(lVar22 + 0x178 + local_1a8 * 0x18);
            if (0xb < uVar26) {
                    /* try { // try from 004ed2be to 004ed2d9 has its CatchHandler @ 004ed504 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a8a0(0,uVar26,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
            }
            puVar37 = (undefined4 *)((ulong)(uint)((int)local_1a8 << 5) + lVar22);
            (*(code *)PTR_memcpy_00713ae8)
                      (lVar20 + 0x168,lVar22 + 0x168 + (local_1a8 + 1) * 0x18,uVar26 * 0x18);
            (*(code *)PTR_memcpy_00713ae8)
                      (lVar20,(ulong)(uint)((int)(local_1a8 + 1) << 5) + lVar22,uVar26 * 0x20);
            *(short *)(lVar22 + 0x272) = (short)local_1a8;
            uVar6 = *puVar37;
            uVar7 = puVar37[1];
            uVar8 = puVar37[2];
            uVar9 = puVar37[3];
            uVar10 = puVar37[4];
            uVar11 = puVar37[5];
            uVar12 = puVar37[6];
            uVar13 = puVar37[7];
            uVar26 = (ulong)*(ushort *)(lVar20 + 0x272);
            if (0xb < uVar26) {
                    /* try { // try from 004ed2df to 004ed2f4 has its CatchHandler @ 004ed538 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a8a0(0,uVar26 + 1,0xc,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710790);
            }
            iVar28 = (int)(uVar26 + 1);
            if ((uint)uVar2 - (int)local_1a8 != iVar28) {
                    /* try { // try from 004ed32b to 004ed342 has its CatchHandler @ 004ed538 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                           &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
            }
            local_170 = local_170 + 1;
            (*(code *)PTR_memcpy_00713ae8)
                      (lVar20 + 0x278,local_1a8 * 8 + 0x280 + lVar22,iVar28 << 3);
            uVar29 = 0;
            do {
              uVar23 = uVar29 + (uVar29 < uVar26);
              lVar30 = *(long *)(lVar20 + 0x278 + uVar29 * 8);
              *(long *)(lVar30 + 0x160) = lVar20;
              *(short *)(lVar30 + 0x270) = (short)uVar29;
              if (uVar26 <= uVar29) break;
              uVar29 = uVar23;
            } while (uVar23 <= uVar26);
            lVar30 = lVar20;
            if (!bVar41) {
              lVar30 = lVar22;
            }
            uVar1 = *(ushort *)(lVar30 + 0x272);
            uVar26 = (ulong)uVar1;
            lVar27 = local_1b0 + 1;
            plVar34 = (long *)(local_1b0 * 0x18 + 0x168 + lVar30);
            if (uVar26 < local_1b0 || uVar26 - local_1b0 == 0) {
              *plVar34 = lVar35;
              plVar34[1] = local_178;
              plVar34[2] = lVar39;
              puVar36 = (undefined8 *)(lVar30 + 0x10 + local_1b0 * 0x20);
              *puVar36 = CONCAT44(uStack_134,local_138);
              puVar36[1] = CONCAT44(uStack_12c,uStack_130);
              puVar36 = (undefined8 *)(lVar30 + local_1b0 * 0x20);
              *puVar36 = CONCAT44(uStack_144,local_148);
              puVar36[1] = CONCAT44(uStack_13c,uStack_140);
            }
            else {
              iVar28 = (uint)uVar1 - (int)local_1b0;
              uVar29 = (ulong)(uint)(iVar28 * 8);
              (*(code *)PTR_memmove_00713b20)(lVar30 + 0x168 + lVar27 * 0x18,plVar34,uVar29 * 3);
              *plVar34 = lVar35;
              plVar34[1] = local_178;
              plVar34[2] = lVar39;
              puVar18 = PTR_memmove_00713b20;
              lVar35 = local_1b0 * 0x20;
              (*(code *)PTR_memmove_00713b20)(lVar27 * 0x20 + lVar30,lVar30 + lVar35,iVar28 * 0x20);
              puVar37 = (undefined4 *)(lVar30 + lVar35);
              *puVar37 = local_148;
              puVar37[1] = uStack_144;
              puVar37[2] = uStack_140;
              puVar37[3] = uStack_13c;
              puVar37 = (undefined4 *)(lVar30 + 0x10 + lVar35);
              *puVar37 = local_138;
              puVar37[1] = uStack_134;
              puVar37[2] = uStack_130;
              puVar37[3] = uStack_12c;
              (*(code *)puVar18)(local_1b0 * 8 + 0x288 + lVar30,lVar30 + 0x278 + lVar27 * 8,uVar29);
            }
            *(long *)(lVar30 + 0x280 + local_1b0 * 8) = lVar24;
            *(ushort *)(lVar30 + 0x272) = uVar1 + 1;
            if ((uint)lVar27 < (uint)(uVar26 + 2)) {
              uVar38 = ((uint)uVar1 - (int)local_1b0) + 1 & 3;
              if (uVar38 != 0) {
                uVar29 = 0;
                do {
                  lVar24 = *(long *)(local_1b0 * 8 + 0x280 + lVar30 + uVar29 * 8);
                  *(long *)(lVar24 + 0x160) = lVar30;
                  *(short *)(lVar24 + 0x270) = (short)lVar27 + (short)uVar29;
                  uVar29 = uVar29 + 1;
                } while (uVar38 != uVar29);
                lVar27 = lVar27 + uVar29;
              }
              if (2 < (uint)(uVar26 - local_1b0)) {
                do {
                  lVar24 = *(long *)(lVar30 + 0x278 + lVar27 * 8);
                  *(long *)(lVar24 + 0x160) = lVar30;
                  sVar25 = (short)lVar27;
                  *(short *)(lVar24 + 0x270) = sVar25;
                  lVar24 = *(long *)(lVar30 + 0x280 + lVar27 * 8);
                  *(long *)(lVar24 + 0x160) = lVar30;
                  *(short *)(lVar24 + 0x270) = sVar25 + 1;
                  lVar24 = *(long *)(lVar30 + 0x288 + lVar27 * 8);
                  *(long *)(lVar24 + 0x160) = lVar30;
                  *(short *)(lVar24 + 0x270) = sVar25 + 2;
                  lVar24 = *(long *)(lVar30 + 0x290 + lVar27 * 8);
                  *(long *)(lVar24 + 0x160) = lVar30;
                  *(short *)(lVar24 + 0x270) = sVar25 + 3;
                  lVar27 = lVar27 + 4;
                } while (lVar27 != uVar26 + 2);
              }
            }
            if (lVar32 == -1) goto LAB_004ed082;
            bVar41 = true;
            lVar27 = *(long *)(lVar22 + 0x160);
            lVar24 = lVar20;
            lVar30 = lVar22;
            lVar35 = lVar32;
            lVar39 = lVar33;
            local_178 = lVar31;
            local_148 = uVar6;
            uStack_144 = uVar7;
            uStack_140 = uVar8;
            uStack_13c = uVar9;
            local_138 = uVar10;
            uStack_134 = uVar11;
            uStack_130 = uVar12;
            uStack_12c = uVar13;
          } while (*(long *)(lVar22 + 0x160) != 0);
        }
        lVar30 = *plVar40;
        if (lVar30 == 0) {
                    /* try { // try from 004ed39f to 004ed3aa has its CatchHandler @ 004ed41e */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b58);
        }
        lVar27 = plVar40[1];
        puVar36 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x2d8);
        if (puVar36 == (undefined8 *)0x0) {
                    /* try { // try from 004ed3ad to 004ed3bb has its CatchHandler @ 004ed41c */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x2d8);
        }
        puVar36[0x2c] = 0;
        *(undefined2 *)((long)puVar36 + 0x272) = 0;
        puVar36[0x4f] = lVar30;
        lVar24 = lVar27 + 1;
        if (lVar24 == 0) {
                    /* try { // try from 004ed3be to 004ed3c9 has its CatchHandler @ 004ed411 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710778);
        }
        *(undefined8 **)(lVar30 + 0x160) = puVar36;
        *(undefined2 *)(lVar30 + 0x270) = 0;
        *plVar40 = (long)puVar36;
        plVar40[1] = lVar24;
        if (local_170 != lVar27) {
                    /* try { // try from 004ed3cc to 004ed3e3 has its CatchHandler @ 004ed3e6 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018d3de,0x30,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711240);
        }
        *(undefined2 *)((long)puVar36 + 0x272) = 1;
        puVar36[0x2d] = lVar32;
        puVar36[0x2e] = lVar31;
        puVar36[0x2f] = lVar33;
        *puVar36 = CONCAT44(uStack_144,local_148);
        puVar36[1] = CONCAT44(uStack_13c,uStack_140);
        puVar36[2] = CONCAT44(uStack_134,local_138);
        puVar36[3] = CONCAT44(uStack_12c,uStack_130);
        puVar36[0x50] = lVar20;
        *(undefined8 **)(lVar20 + 0x160) = puVar36;
        *(undefined2 *)(lVar20 + 0x270) = 1;
        lVar30 = lVar19;
        local_170 = lVar21;
      }
    }
    lVar19 = lVar30;
    lVar21 = local_170;
  }
LAB_004ed082:
  plVar40[2] = plVar40[2] + 1;
  *param_1 = lVar19;
  param_1[1] = lVar21;
  param_1[2] = local_190;
  param_1[3] = (long)plVar40;
  return;
}

