// FUN_006c4360

void FUN_006c4360(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  short sVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  bool bVar23;
  long local_d8;
  long local_d0;
  long local_b0;
  undefined8 local_a8;
  long local_88;
  undefined8 local_70;
  ulong local_58;
  undefined8 *local_40;
  
  local_40 = (undefined8 *)*param_2;
  if (local_40 != (undefined8 *)0x0) {
    local_88 = param_2[1];
    puVar9 = (undefined8 *)param_3[1];
    uVar20 = param_3[2];
    do {
      puVar11 = local_40 + 1;
      uVar1 = *(ushort *)((long)local_40 + 0x21a);
      lVar17 = (ulong)((uint)uVar1 * 8) * 3;
      puVar19 = (undefined8 *)0xffffffffffffffff;
      puVar10 = puVar11;
      do {
        if (lVar17 == 0) {
          puVar19 = (undefined8 *)(ulong)uVar1;
          goto LAB_006c444b;
        }
        uVar22 = puVar10[2];
        uVar15 = uVar22;
        if (uVar20 < uVar22) {
          uVar15 = uVar20;
        }
        iVar8 = (*(code *)PTR_memcmp_00713af0)(puVar9,puVar10[1],uVar15);
        lVar14 = uVar20 - uVar22;
        if (iVar8 != 0) {
          lVar14 = (long)iVar8;
        }
        puVar19 = (undefined8 *)((long)puVar19 + 1);
        lVar17 = lVar17 + -0x18;
        puVar10 = puVar10 + 3;
      } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
      if (0 < lVar14 == lVar14 < 0) {
        if (*param_3 != 0) {
          (*(code *)PTR_free_00713af8)(puVar9);
        }
        goto LAB_006c4496;
      }
LAB_006c444b:
      bVar23 = local_88 == 0;
      local_88 = local_88 + -1;
      if (bVar23) goto LAB_006c45ac;
      local_40 = (undefined8 *)local_40[(long)puVar19 + 0x44];
    } while( true );
  }
  lVar17 = *param_3;
  local_40 = (undefined8 *)param_3[1];
  if (lVar17 == -1) goto LAB_006c449a;
  lVar14 = param_3[2];
  uVar3 = *param_4;
  uVar4 = param_4[1];
  uVar5 = param_4[2];
  puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x220);
  if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 006c508c to 006c509e has its CatchHandler @ 006c529e */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x220);
  }
  *puVar9 = 0;
  *param_2 = puVar9;
  param_2[1] = 0;
  *(undefined2 *)((long)puVar9 + 0x21a) = 1;
  puVar9[1] = lVar17;
  puVar9[2] = local_40;
  puVar9[3] = lVar14;
  puVar9[0x22] = uVar3;
  puVar9[0x23] = uVar4;
  puVar9[0x24] = uVar5;
LAB_006c457d:
  param_2[2] = param_2[2] + 1;
  *param_1 = 0xfffffffffffffffe;
  return;
LAB_006c45ac:
  lVar17 = *param_3;
  if (lVar17 == -1) {
    puVar19 = param_2;
    local_40 = puVar9;
LAB_006c4496:
    param_2 = puVar19;
LAB_006c449a:
    uVar3 = local_40[(long)param_2 * 3 + 0x24];
    uVar4 = local_40[(long)param_2 * 3 + 0x22];
    uVar5 = (local_40 + (long)param_2 * 3 + 0x22)[1];
    local_40[(long)param_2 * 3 + 0x24] = param_4[2];
    uVar7 = param_4[1];
    local_40[(long)param_2 * 3 + 0x22] = *param_4;
    (local_40 + (long)param_2 * 3 + 0x22)[1] = uVar7;
    param_1[2] = uVar3;
    *param_1 = uVar4;
    param_1[1] = uVar5;
    return;
  }
  uVar3 = *param_4;
  uVar4 = param_4[1];
  uVar5 = param_4[2];
  if (uVar1 < 0xb) {
    plVar16 = puVar11 + (long)puVar19 * 3;
    if (puVar19 < (undefined8 *)(ulong)uVar1) {
      lVar14 = (ulong)(((uint)uVar1 - (int)puVar19) * 8) * 3;
      (*(code *)PTR_memmove_00713b20)(puVar11 + (long)puVar19 * 3 + 3,plVar16,lVar14);
      (*(code *)PTR_memmove_00713b20)
                (local_40 + (long)puVar19 * 3 + 0x25,local_40 + (long)puVar19 * 3 + 0x22,lVar14);
    }
    *plVar16 = lVar17;
    plVar16[1] = (long)puVar9;
    plVar16[2] = uVar20;
    local_40[(long)puVar19 * 3 + 0x22] = uVar3;
    local_40[(long)puVar19 * 3 + 0x23] = uVar4;
    local_40[(long)puVar19 * 3 + 0x24] = uVar5;
    *(ushort *)((long)local_40 + 0x21a) = uVar1 + 1;
  }
  else {
    if (&DAT_00000004 < puVar19) {
      if (puVar19 == (undefined8 *)&DAT_00000005) {
        bVar23 = false;
        uVar22 = 5;
      }
      else if (puVar19 == (undefined8 *)&DAT_00000006) {
        uVar22 = 5;
        bVar23 = true;
        puVar19 = (undefined8 *)0x0;
      }
      else {
        puVar19 = (undefined8 *)((long)puVar19 + -7);
        uVar22 = 6;
        bVar23 = true;
      }
    }
    else {
      uVar22 = 4;
      bVar23 = false;
    }
    puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x220);
    if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 006c5120 to 006c512e has its CatchHandler @ 006c51d0 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x220);
    }
    *puVar10 = 0;
    uVar15 = ~uVar22 + (ulong)*(ushort *)((long)local_40 + 0x21a);
    *(short *)((long)puVar10 + 0x21a) = (short)uVar15;
    lVar14 = puVar11[uVar22 * 3];
    local_b0 = local_40[uVar22 * 3 + 2];
    local_70 = local_40[uVar22 * 3 + 0x22];
    local_88 = local_40[uVar22 * 3 + 0x23];
    if (0xb < uVar15) {
                    /* try { // try from 006c510b to 006c511d has its CatchHandler @ 006c51d5 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar15,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
    }
    local_a8 = local_40[uVar22 * 3 + 0x24];
    local_d0 = puVar11[uVar22 * 3 + 2];
    (*(code *)PTR_memcpy_00713ae8)(puVar10 + 1,puVar11 + uVar22 * 3 + 3,uVar15 * 0x18);
    (*(code *)PTR_memcpy_00713ae8)(puVar10 + 0x22,local_40 + uVar22 * 3 + 0x25,uVar15 * 0x18);
    *(short *)((long)local_40 + 0x21a) = (short)uVar22;
    puVar11 = puVar10;
    if (!bVar23) {
      puVar11 = local_40;
    }
    uVar1 = *(ushort *)((long)puVar11 + 0x21a);
    if (puVar19 < (undefined8 *)(ulong)uVar1) {
      (*(code *)PTR_memmove_00713b20)(puVar11 + (long)puVar19 * 3 + 4);
      (*(code *)PTR_memmove_00713b20)
                (puVar11 + (long)puVar19 * 3 + 0x25,puVar11 + (long)puVar19 * 3 + 0x22,
                 (ulong)(((uint)uVar1 - (int)puVar19) * 8) * 3);
    }
    puVar11[(long)puVar19 * 3 + 1] = lVar17;
    puVar11[(long)puVar19 * 3 + 2] = puVar9;
    puVar11[(long)puVar19 * 3 + 3] = uVar20;
    puVar11[(long)puVar19 * 3 + 0x22] = uVar3;
    puVar11[(long)puVar19 * 3 + 0x23] = uVar4;
    puVar11[(long)puVar19 * 3 + 0x24] = uVar5;
    *(ushort *)((long)puVar11 + 0x21a) = uVar1 + 1;
    if (lVar14 != -1) {
      local_d8 = 0;
      do {
        puVar9 = (undefined8 *)*local_40;
        if (puVar9 == (undefined8 *)0x0) {
          puVar9 = (undefined8 *)*param_2;
          if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 006c5131 to 006c513c has its CatchHandler @ 006c51a9 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b58);
          }
          lVar17 = param_2[1];
          puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x280);
          if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 006c513f to 006c514d has its CatchHandler @ 006c51a7 */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x280);
          }
          *puVar11 = 0;
          *(undefined2 *)((long)puVar11 + 0x21a) = 0;
          puVar11[0x44] = puVar9;
          lVar12 = lVar17 + 1;
          if (lVar12 == 0) {
                    /* try { // try from 006c5150 to 006c515b has its CatchHandler @ 006c519c */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710778);
          }
          *puVar9 = puVar11;
          *(undefined2 *)(puVar9 + 0x43) = 0;
          *param_2 = puVar11;
          param_2[1] = lVar12;
          if (local_d8 != lVar17) {
                    /* try { // try from 006c515e to 006c5175 has its CatchHandler @ 006c5178 */
                    /* WARNING: Subroutine does not return */
            FUN_0065a970(&DAT_0018d3de,0x30,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711240);
          }
          *(undefined2 *)((long)puVar11 + 0x21a) = 1;
          puVar11[1] = lVar14;
          puVar11[2] = local_b0;
          puVar11[3] = local_d0;
          puVar11[0x22] = local_70;
          puVar11[0x23] = local_88;
          puVar11[0x24] = local_a8;
          puVar11[0x45] = puVar10;
          *puVar10 = puVar11;
          *(undefined2 *)(puVar10 + 0x43) = 1;
          break;
        }
        uVar1 = *(ushort *)(local_40 + 0x43);
        local_58 = (ulong)uVar1;
        uVar2 = *(ushort *)((long)puVar9 + 0x21a);
        uVar20 = (ulong)uVar2;
        if (uVar20 < 0xb) {
          lVar17 = local_58 + 1;
          plVar16 = puVar9 + local_58 * 3 + 1;
          if (uVar1 < uVar2) {
            lVar12 = (ulong)((uint)lVar17 * 8) * 3;
            lVar6 = (uVar20 - local_58) * 0x18;
            (*(code *)PTR_memmove_00713b20)((long)puVar9 + lVar12 + 8,plVar16,lVar6);
            (*(code *)PTR_memmove_00713b20)
                      ((long)puVar9 + lVar12 + 0x110,puVar9 + local_58 * 3 + 0x22,lVar6);
            plVar16 = puVar9 + local_58 * 3 + 1;
          }
          *plVar16 = lVar14;
          plVar16[1] = local_b0;
          plVar16[2] = local_d0;
          puVar9[local_58 * 3 + 0x22] = local_70;
          puVar9[local_58 * 3 + 0x23] = local_88;
          puVar9[local_58 * 3 + 0x24] = local_a8;
          if (uVar1 < uVar2) {
            (*(code *)PTR_memmove_00713b20)
                      (puVar9 + local_58 + 0x46,puVar9 + local_58 + 0x45,(uVar20 - local_58) * 8);
          }
          puVar9[local_58 + 0x45] = puVar10;
          *(ushort *)((long)puVar9 + 0x21a) = uVar2 + 1;
          if ((uint)lVar17 < (uint)(uVar20 + 2)) {
            uVar13 = ((uint)uVar2 - (uint)uVar1) + 1 & 3;
            if (uVar13 != 0) {
              uVar22 = 0;
              do {
                puVar11 = (undefined8 *)puVar9[local_58 + uVar22 + 0x45];
                *puVar11 = puVar9;
                *(short *)(puVar11 + 0x43) = (short)lVar17 + (short)uVar22;
                uVar22 = uVar22 + 1;
              } while (uVar13 != uVar22);
              lVar17 = lVar17 + uVar22;
            }
            if (2 < (uint)uVar2 - (uint)uVar1) {
              do {
                puVar11 = (undefined8 *)puVar9[lVar17 + 0x44];
                *puVar11 = puVar9;
                sVar18 = (short)lVar17;
                *(short *)(puVar11 + 0x43) = sVar18;
                puVar11 = (undefined8 *)puVar9[lVar17 + 0x45];
                *puVar11 = puVar9;
                *(short *)(puVar11 + 0x43) = sVar18 + 1;
                puVar11 = (undefined8 *)puVar9[lVar17 + 0x46];
                *puVar11 = puVar9;
                *(short *)(puVar11 + 0x43) = sVar18 + 2;
                puVar11 = (undefined8 *)puVar9[lVar17 + 0x47];
                *puVar11 = puVar9;
                *(short *)(puVar11 + 0x43) = sVar18 + 3;
                lVar17 = lVar17 + 4;
              } while (lVar17 != uVar20 + 2);
            }
          }
          break;
        }
        if (uVar1 < 5) {
          uVar20 = 4;
          bVar23 = false;
        }
        else if (local_58 == 5) {
          bVar23 = false;
          uVar20 = 5;
        }
        else if (uVar1 == 6) {
          bVar23 = true;
          uVar20 = 5;
          local_58 = 0;
        }
        else {
          local_58 = local_58 - 7;
          bVar23 = true;
          uVar20 = 6;
        }
        puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x280);
        if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 006c50dd to 006c50eb has its CatchHandler @ 006c5227 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x280);
        }
        *puVar11 = 0;
        uVar22 = ~uVar20 + (ulong)*(ushort *)((long)puVar9 + 0x21a);
        *(short *)((long)puVar11 + 0x21a) = (short)uVar22;
        lVar6 = (ulong)(uint)((int)uVar20 * 8) * 3;
        lVar17 = *(long *)((long)puVar9 + lVar6 + 8);
        lVar12 = *(long *)((long)puVar9 + lVar6 + 0x10);
        uVar3 = *(undefined8 *)((long)puVar9 + lVar6 + 0x110);
        uVar4 = *(undefined8 *)((long)puVar9 + lVar6 + 0x118);
        if (0xb < uVar22) {
                    /* try { // try from 006c50a4 to 006c50bc has its CatchHandler @ 006c5238 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar22,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
        }
        uVar5 = *(undefined8 *)((long)puVar9 + lVar6 + 0x120);
        lVar6 = *(long *)((long)puVar9 + lVar6 + 0x18);
        (*(code *)PTR_memcpy_00713ae8)(puVar11 + 1,puVar9 + uVar20 * 3 + 4,uVar22 * 0x18);
        (*(code *)PTR_memcpy_00713ae8)(puVar11 + 0x22,puVar9 + uVar20 * 3 + 0x25,uVar22 * 0x18);
        *(short *)((long)puVar9 + 0x21a) = (short)uVar20;
        uVar22 = (ulong)*(ushort *)((long)puVar11 + 0x21a);
        if (0xb < uVar22) {
                    /* try { // try from 006c50c2 to 006c50d7 has its CatchHandler @ 006c525e */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar22 + 1,0xc,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710790);
        }
        iVar8 = (int)(uVar22 + 1);
        if ((uint)uVar2 - (int)uVar20 != iVar8) {
                    /* try { // try from 006c50f1 to 006c5108 has its CatchHandler @ 006c525e */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
        }
        local_d8 = local_d8 + 1;
        (*(code *)PTR_memcpy_00713ae8)(puVar11 + 0x44,puVar9 + uVar20 + 0x45,iVar8 << 3);
        uVar20 = 0;
        do {
          uVar15 = uVar20 + (uVar20 < uVar22);
          puVar19 = (undefined8 *)puVar11[uVar20 + 0x44];
          *puVar19 = puVar11;
          *(short *)(puVar19 + 0x43) = (short)uVar20;
          if (uVar22 <= uVar20) break;
          uVar20 = uVar15;
        } while (uVar15 <= uVar22);
        puVar19 = puVar11;
        if (!bVar23) {
          puVar19 = puVar9;
        }
        uVar1 = *(ushort *)((long)puVar19 + 0x21a);
        uVar20 = (ulong)uVar1;
        lVar21 = local_58 + 1;
        if (uVar20 < local_58 || uVar20 - local_58 == 0) {
          puVar19[local_58 * 3 + 1] = lVar14;
          puVar19[local_58 * 3 + 2] = local_b0;
          puVar19[local_58 * 3 + 3] = local_d0;
          puVar19[local_58 * 3 + 0x22] = local_70;
          puVar19[local_58 * 3 + 0x23] = local_88;
          puVar19[local_58 * 3 + 0x24] = local_a8;
        }
        else {
          uVar22 = (ulong)(((uint)uVar1 - (int)local_58) * 8);
          (*(code *)PTR_memmove_00713b20)(puVar19 + lVar21 * 3 + 1);
          puVar19[local_58 * 3 + 1] = lVar14;
          puVar19[local_58 * 3 + 2] = local_b0;
          puVar19[local_58 * 3 + 3] = local_d0;
          (*(code *)PTR_memmove_00713b20)
                    (puVar19 + lVar21 * 3 + 0x22,puVar19 + local_58 * 3 + 0x22,uVar22 * 3);
          puVar19[local_58 * 3 + 0x22] = local_70;
          puVar19[local_58 * 3 + 0x23] = local_88;
          puVar19[local_58 * 3 + 0x24] = local_a8;
          (*(code *)PTR_memmove_00713b20)
                    (puVar19 + local_58 + 0x46,puVar19 + local_58 + 0x45,uVar22);
        }
        puVar19[local_58 + 0x45] = puVar10;
        *(ushort *)((long)puVar19 + 0x21a) = uVar1 + 1;
        if ((uint)lVar21 < (uint)(uVar20 + 2)) {
          uVar13 = ((uint)uVar1 - (int)local_58) + 1 & 3;
          if (uVar13 != 0) {
            uVar22 = 0;
            do {
              puVar10 = (undefined8 *)puVar19[local_58 + uVar22 + 0x45];
              *puVar10 = puVar19;
              *(short *)(puVar10 + 0x43) = (short)lVar21 + (short)uVar22;
              uVar22 = uVar22 + 1;
            } while (uVar13 != uVar22);
            lVar21 = lVar21 + uVar22;
          }
          if (2 < (uint)(uVar20 - local_58)) {
            do {
              puVar10 = (undefined8 *)puVar19[lVar21 + 0x44];
              *puVar10 = puVar19;
              sVar18 = (short)lVar21;
              *(short *)(puVar10 + 0x43) = sVar18;
              puVar10 = (undefined8 *)puVar19[lVar21 + 0x45];
              *puVar10 = puVar19;
              *(short *)(puVar10 + 0x43) = sVar18 + 1;
              puVar10 = (undefined8 *)puVar19[lVar21 + 0x46];
              *puVar10 = puVar19;
              *(short *)(puVar10 + 0x43) = sVar18 + 2;
              puVar10 = (undefined8 *)puVar19[lVar21 + 0x47];
              *puVar10 = puVar19;
              *(short *)(puVar10 + 0x43) = sVar18 + 3;
              lVar21 = lVar21 + 4;
            } while (lVar21 != uVar20 + 2);
          }
        }
        lVar14 = lVar17;
        puVar10 = puVar11;
        local_d0 = lVar6;
        local_b0 = lVar12;
        local_a8 = uVar5;
        local_88 = uVar4;
        local_70 = uVar3;
        local_40 = puVar9;
      } while (lVar17 != -1);
    }
  }
  goto LAB_006c457d;
}

