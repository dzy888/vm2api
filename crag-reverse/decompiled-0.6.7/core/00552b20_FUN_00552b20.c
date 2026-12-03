// FUN_00552b20

void FUN_00552b20(undefined8 *param_1,long *param_2)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  short sVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  bool bVar23;
  ulong local_98;
  undefined8 *local_88;
  long local_80;
  long local_68;
  long local_58;
  
  puVar5 = PTR_memcmp_00713af0;
  puVar7 = (undefined8 *)*param_1;
  if (puVar7 != (undefined8 *)0x0) {
    lVar19 = param_1[1];
    lVar3 = param_2[1];
    uVar20 = param_2[2];
    local_88 = puVar7;
    local_80 = lVar19;
    do {
      puVar10 = local_88 + 1;
      uVar1 = *(ushort *)((long)local_88 + 0x112);
      lVar22 = (ulong)((uint)uVar1 * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      puVar8 = puVar10;
      do {
        if (lVar22 == 0) {
          uVar12 = (ulong)uVar1;
          goto LAB_00552bf8;
        }
        uVar16 = puVar8[2];
        uVar13 = uVar16;
        if (uVar20 < uVar16) {
          uVar13 = uVar20;
        }
        iVar6 = (*(code *)puVar5)(lVar3,puVar8[1],uVar13);
        lVar15 = uVar20 - uVar16;
        if (iVar6 != 0) {
          lVar15 = (long)iVar6;
        }
        uVar12 = uVar12 + 1;
        lVar22 = lVar22 + -0x18;
        puVar8 = puVar8 + 3;
      } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
      if (0 < lVar15 == lVar15 < 0) {
        if (*param_2 == 0) {
          return;
        }
        (*(code *)PTR_free_00713af8)(lVar3);
        return;
      }
LAB_00552bf8:
      bVar23 = local_80 == 0;
      local_80 = local_80 + -1;
      if (bVar23) goto LAB_00552cab;
      local_88 = (undefined8 *)local_88[uVar12 + 0x23];
    } while( true );
  }
  lVar19 = *param_2;
  if (lVar19 == -1) {
    return;
  }
  lVar3 = param_2[1];
  lVar22 = param_2[2];
  puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x118);
  if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 005533f4 to 00553402 has its CatchHandler @ 00553543 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x118);
  }
  *puVar7 = 0;
  *param_1 = puVar7;
  param_1[1] = 0;
  *(undefined2 *)((long)puVar7 + 0x112) = 1;
  puVar7[1] = lVar19;
  puVar7[2] = lVar3;
  puVar7[3] = lVar22;
  goto LAB_00552c98;
LAB_00552cab:
  lVar22 = *param_2;
  if (lVar22 == -1) {
    return;
  }
  if (uVar1 < 0xb) {
    if (uVar12 < uVar1) {
      (*(code *)PTR_memmove_00713b20)
                (puVar10 + uVar12 * 3 + 3,puVar10 + uVar12 * 3,
                 (ulong)(((uint)uVar1 - (int)uVar12) * 8) * 3);
    }
    puVar10[uVar12 * 3] = lVar22;
    local_88[uVar12 * 3 + 2] = lVar3;
    local_88[uVar12 * 3 + 3] = uVar20;
    *(ushort *)((long)local_88 + 0x112) = uVar1 + 1;
  }
  else {
    if (uVar12 < 5) {
      uVar16 = 4;
      bVar23 = false;
    }
    else if (uVar12 == 5) {
      bVar23 = false;
      uVar16 = 5;
    }
    else if (uVar12 == 6) {
      uVar16 = 5;
      bVar23 = true;
      uVar12 = 0;
    }
    else {
      uVar12 = uVar12 - 7;
      uVar16 = 6;
      bVar23 = true;
    }
    puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x118);
    if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 0055347b to 00553489 has its CatchHandler @ 005534d7 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x118);
    }
    *puVar8 = 0;
    uVar13 = ~uVar16 + (ulong)*(ushort *)((long)local_88 + 0x112);
    *(short *)((long)puVar8 + 0x112) = (short)uVar13;
    lVar15 = puVar10[uVar16 * 3];
    local_80 = local_88[uVar16 * 3 + 2];
    if (0xb < uVar13) {
                    /* try { // try from 00553466 to 00553478 has its CatchHandler @ 005534dc */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar13,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
    }
    local_68 = puVar10[uVar16 * 3 + 2];
    (*(code *)PTR_memcpy_00713ae8)(puVar8 + 1,puVar10 + uVar16 * 3 + 3,uVar13 * 0x18);
    *(short *)((long)local_88 + 0x112) = (short)uVar16;
    puVar10 = puVar8;
    if (!bVar23) {
      puVar10 = local_88;
    }
    uVar1 = *(ushort *)((long)puVar10 + 0x112);
    if (uVar12 < uVar1) {
      (*(code *)PTR_memmove_00713b20)
                (puVar10 + uVar12 * 3 + 4,puVar10 + uVar12 * 3 + 1,
                 (ulong)(((uint)uVar1 - (int)uVar12) * 8) * 3);
    }
    puVar10[uVar12 * 3 + 1] = lVar22;
    puVar10[uVar12 * 3 + 2] = lVar3;
    puVar10[uVar12 * 3 + 3] = uVar20;
    *(ushort *)((long)puVar10 + 0x112) = uVar1 + 1;
    if (lVar15 != -1) {
      local_58 = 0;
      do {
        puVar10 = (undefined8 *)*local_88;
        if (puVar10 == (undefined8 *)0x0) {
          puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x178);
          if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 0055348c to 0055349a has its CatchHandler @ 005534d5 */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x178);
          }
          *puVar10 = 0;
          *(undefined2 *)((long)puVar10 + 0x112) = 0;
          puVar10[0x23] = puVar7;
          if (lVar19 + 1 == 0) {
                    /* try { // try from 0055349d to 005534a8 has its CatchHandler @ 005534ca */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710778);
          }
          *puVar7 = puVar10;
          *(undefined2 *)(puVar7 + 0x22) = 0;
          *param_1 = puVar10;
          param_1[1] = lVar19 + 1;
          if (local_58 != lVar19) {
                    /* try { // try from 005534ab to 005534c5 has its CatchHandler @ 005534c8 */
                    /* WARNING: Subroutine does not return */
            FUN_0065a970(&DAT_0018d3de,0x30,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711240);
          }
          *(undefined2 *)((long)puVar10 + 0x112) = 1;
          puVar10[1] = lVar15;
          puVar10[2] = local_80;
          puVar10[3] = local_68;
          puVar10[0x24] = puVar8;
          *puVar8 = puVar10;
          *(undefined2 *)(puVar8 + 0x22) = 1;
          break;
        }
        uVar1 = *(ushort *)(local_88 + 0x22);
        local_98 = (ulong)uVar1;
        uVar2 = *(ushort *)((long)puVar10 + 0x112);
        uVar20 = (ulong)uVar2;
        if (uVar20 < 0xb) {
          lVar19 = local_98 + 1;
          plVar21 = puVar10 + local_98 * 3 + 1;
          if (uVar1 < uVar2) {
            (*(code *)PTR_memmove_00713b20)
                      (puVar10 + lVar19 * 3 + 1,plVar21,(uVar20 - local_98) * 0x18);
            *plVar21 = lVar15;
            puVar10[local_98 * 3 + 2] = local_80;
            puVar10[local_98 * 3 + 3] = local_68;
            (*(code *)PTR_memmove_00713b20)
                      (puVar10 + local_98 + 0x25,puVar10 + local_98 + 0x24,(uVar20 - local_98) * 8);
          }
          else {
            *plVar21 = lVar15;
            puVar10[local_98 * 3 + 2] = local_80;
            puVar10[local_98 * 3 + 3] = local_68;
          }
          puVar10[local_98 + 0x24] = puVar8;
          *(ushort *)((long)puVar10 + 0x112) = uVar2 + 1;
          if ((uint)lVar19 < (uint)(uVar20 + 2)) {
            uVar11 = ((uint)uVar2 - (uint)uVar1) + 1 & 3;
            if (uVar11 != 0) {
              uVar12 = 0;
              do {
                puVar7 = (undefined8 *)puVar10[local_98 + uVar12 + 0x24];
                *puVar7 = puVar10;
                *(short *)(puVar7 + 0x22) = (short)uVar12 + (short)lVar19;
                uVar12 = uVar12 + 1;
              } while (uVar11 != uVar12);
              lVar19 = lVar19 + uVar12;
            }
            if (2 < (uint)uVar2 - (uint)uVar1) {
              do {
                puVar7 = (undefined8 *)puVar10[lVar19 + 0x23];
                *puVar7 = puVar10;
                sVar14 = (short)lVar19;
                *(short *)(puVar7 + 0x22) = sVar14;
                puVar7 = (undefined8 *)puVar10[lVar19 + 0x24];
                *puVar7 = puVar10;
                *(short *)(puVar7 + 0x22) = sVar14 + 1;
                puVar7 = (undefined8 *)puVar10[lVar19 + 0x25];
                *puVar7 = puVar10;
                *(short *)(puVar7 + 0x22) = sVar14 + 2;
                puVar7 = (undefined8 *)puVar10[lVar19 + 0x26];
                *puVar7 = puVar10;
                *(short *)(puVar7 + 0x22) = sVar14 + 3;
                lVar19 = lVar19 + 4;
              } while (lVar19 != uVar20 + 2);
            }
          }
          break;
        }
        if (uVar1 < 5) {
          uVar20 = 4;
          bVar23 = false;
        }
        else if (local_98 == 5) {
          bVar23 = false;
          uVar20 = 5;
        }
        else if (uVar1 == 6) {
          bVar23 = true;
          uVar20 = 5;
          local_98 = 0;
        }
        else {
          local_98 = local_98 - 7;
          bVar23 = true;
          uVar20 = 6;
        }
        puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x178);
        if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 0055343b to 00553449 has its CatchHandler @ 00553509 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x178);
        }
        *puVar9 = 0;
        uVar12 = ~uVar20 + (ulong)*(ushort *)((long)puVar10 + 0x112);
        *(short *)((long)puVar9 + 0x112) = (short)uVar12;
        lVar3 = puVar10[uVar20 * 3 + 1];
        lVar22 = puVar10[uVar20 * 3 + 2];
        if (0xb < uVar12) {
                    /* try { // try from 00553408 to 0055341a has its CatchHandler @ 00553517 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar12,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
        }
        lVar4 = puVar10[uVar20 * 3 + 3];
        (*(code *)PTR_memcpy_00713ae8)(puVar9 + 1,puVar10 + uVar20 * 3 + 4,uVar12 * 0x18);
        *(short *)((long)puVar10 + 0x112) = (short)uVar20;
        uVar12 = (ulong)*(ushort *)((long)puVar9 + 0x112);
        if (0xb < uVar12) {
                    /* try { // try from 00553420 to 00553435 has its CatchHandler @ 00553519 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar12 + 1,0xc,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710790);
        }
        iVar6 = (int)(uVar12 + 1);
        if ((uint)uVar2 - (int)uVar20 != iVar6) {
                    /* try { // try from 0055344c to 00553463 has its CatchHandler @ 00553519 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
        }
        local_58 = local_58 + 1;
        (*(code *)PTR_memcpy_00713ae8)(puVar9 + 0x23,puVar10 + uVar20 + 0x24,iVar6 << 3);
        uVar20 = 0;
        do {
          uVar16 = uVar20 + (uVar20 < uVar12);
          puVar18 = (undefined8 *)puVar9[uVar20 + 0x23];
          *puVar18 = puVar9;
          *(short *)(puVar18 + 0x22) = (short)uVar20;
          puVar5 = PTR_memmove_00713b20;
          if (uVar12 <= uVar20) break;
          uVar20 = uVar16;
        } while (uVar16 <= uVar12);
        puVar18 = puVar9;
        if (!bVar23) {
          puVar18 = puVar10;
        }
        uVar1 = *(ushort *)((long)puVar18 + 0x112);
        uVar20 = (ulong)uVar1;
        lVar17 = local_98 + 1;
        plVar21 = puVar18 + local_98 * 3 + 1;
        if (uVar20 < local_98 || uVar20 - local_98 == 0) {
          *plVar21 = lVar15;
          plVar21[1] = local_80;
          plVar21[2] = local_68;
        }
        else {
          uVar12 = (ulong)(((uint)uVar1 - (int)local_98) * 8);
          (*(code *)PTR_memmove_00713b20)(puVar18 + lVar17 * 3 + 1,plVar21,uVar12 * 3);
          *plVar21 = lVar15;
          plVar21[1] = local_80;
          plVar21[2] = local_68;
          (*(code *)puVar5)(puVar18 + local_98 + 0x25,puVar18 + local_98 + 0x24,uVar12);
        }
        puVar18[local_98 + 0x24] = puVar8;
        *(ushort *)((long)puVar18 + 0x112) = uVar1 + 1;
        if ((uint)lVar17 < (uint)(uVar20 + 2)) {
          uVar11 = ((uint)uVar1 - (int)local_98) + 1 & 3;
          if (uVar11 != 0) {
            uVar12 = 0;
            do {
              puVar8 = (undefined8 *)puVar18[local_98 + uVar12 + 0x24];
              *puVar8 = puVar18;
              *(short *)(puVar8 + 0x22) = (short)lVar17 + (short)uVar12;
              uVar12 = uVar12 + 1;
            } while (uVar11 != uVar12);
            lVar17 = lVar17 + uVar12;
          }
          if (2 < (uint)(uVar20 - local_98)) {
            do {
              puVar8 = (undefined8 *)puVar18[lVar17 + 0x23];
              *puVar8 = puVar18;
              sVar14 = (short)lVar17;
              *(short *)(puVar8 + 0x22) = sVar14;
              puVar8 = (undefined8 *)puVar18[lVar17 + 0x24];
              *puVar8 = puVar18;
              *(short *)(puVar8 + 0x22) = sVar14 + 1;
              puVar8 = (undefined8 *)puVar18[lVar17 + 0x25];
              *puVar8 = puVar18;
              *(short *)(puVar8 + 0x22) = sVar14 + 2;
              puVar8 = (undefined8 *)puVar18[lVar17 + 0x26];
              *puVar8 = puVar18;
              *(short *)(puVar8 + 0x22) = sVar14 + 3;
              lVar17 = lVar17 + 4;
            } while (lVar17 != uVar20 + 2);
          }
        }
        lVar15 = lVar3;
        puVar8 = puVar9;
        local_88 = puVar10;
        local_80 = lVar22;
        local_68 = lVar4;
      } while (lVar3 != -1);
    }
  }
LAB_00552c98:
  param_1[2] = param_1[2] + 1;
  return;
}

