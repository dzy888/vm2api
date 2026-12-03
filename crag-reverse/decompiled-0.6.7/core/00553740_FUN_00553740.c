// FUN_00553740

void FUN_00553740(undefined8 *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  short sVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  bool bVar19;
  ulong local_70;
  undefined4 local_68;
  long local_58;
  
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != (undefined8 *)0x0) {
    lVar13 = param_1[1];
    lVar4 = lVar13;
    puVar8 = puVar5;
    do {
      uVar1 = *(ushort *)((long)puVar8 + 0x36);
      lVar9 = (ulong)uVar1 << 2;
      uVar18 = 0xffffffffffffffff;
      do {
        if (lVar9 == 0) {
          uVar18 = (ulong)uVar1;
          goto LAB_005537b3;
        }
        uVar15 = *(uint *)((long)puVar8 + uVar18 * 4 + 0xc);
        uVar18 = uVar18 + 1;
        lVar9 = lVar9 + -4;
      } while ((char)((uVar15 < param_2) - (param_2 < uVar15)) == '\x01');
      if (uVar15 < param_2 == param_2 < uVar15) {
        return;
      }
LAB_005537b3:
      bVar19 = lVar4 == 0;
      lVar4 = lVar4 + -1;
      if (bVar19) goto LAB_00553802;
      puVar8 = (undefined8 *)puVar8[uVar18 + 7];
    } while( true );
  }
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x38);
  if (puVar5 == (undefined8 *)0x0) {
LAB_00553d64:
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x38);
  }
  *puVar5 = 0;
  *param_1 = puVar5;
  param_1[1] = 0;
  *(undefined2 *)((long)puVar5 + 0x36) = 1;
  *(uint *)(puVar5 + 1) = param_2;
LAB_005537ef:
  param_1[2] = param_1[2] + 1;
  return;
LAB_00553802:
  if (uVar1 < 0xb) {
    if (uVar18 < uVar1) {
      (*(code *)PTR_memmove_00713b20)
                ((long)puVar8 + uVar18 * 4 + 0xc,(long)puVar8 + uVar18 * 4 + 8,
                 ((uint)uVar1 - (int)uVar18) * 4);
    }
    *(uint *)((long)puVar8 + uVar18 * 4 + 8) = param_2;
    *(ushort *)((long)puVar8 + 0x36) = uVar1 + 1;
  }
  else {
    if (uVar18 < 5) {
      uVar16 = 4;
      bVar19 = false;
    }
    else if (uVar18 == 5) {
      bVar19 = false;
      uVar16 = 5;
    }
    else if (uVar18 == 6) {
      uVar16 = 5;
      bVar19 = true;
      uVar18 = 0;
    }
    else {
      uVar18 = uVar18 - 7;
      uVar16 = 6;
      bVar19 = true;
    }
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x38);
    if (puVar6 == (undefined8 *)0x0) goto LAB_00553d64;
    *puVar6 = 0;
    uVar10 = ~uVar16 + (ulong)*(ushort *)((long)puVar8 + 0x36);
    *(short *)((long)puVar6 + 0x36) = (short)uVar10;
    if (0xb < uVar10) {
                    /* try { // try from 00553dcc to 00553de1 has its CatchHandler @ 00553e28 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar10,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
    }
    local_68 = *(undefined4 *)((long)puVar8 + uVar16 * 4 + 8);
    (*(code *)PTR_memcpy_00713ae8)(puVar6 + 1,(long)puVar8 + uVar16 * 4 + 0xc,uVar10 * 4);
    *(short *)((long)puVar8 + 0x36) = (short)uVar16;
    puVar12 = puVar6;
    if (!bVar19) {
      puVar12 = puVar8;
    }
    uVar1 = *(ushort *)((long)puVar12 + 0x36);
    if (uVar18 < uVar1) {
      (*(code *)PTR_memmove_00713b20)
                ((long)puVar12 + uVar18 * 4 + 0xc,(long)puVar12 + uVar18 * 4 + 8,
                 ((uint)uVar1 - (int)uVar18) * 4);
    }
    *(uint *)((long)puVar12 + uVar18 * 4 + 8) = param_2;
    *(ushort *)((long)puVar12 + 0x36) = uVar1 + 1;
    if ((undefined8 *)*puVar8 == (undefined8 *)0x0) {
      local_58 = 0;
    }
    else {
      local_58 = 0;
      puVar12 = (undefined8 *)*puVar8;
      puVar17 = puVar6;
      do {
        puVar7 = puVar12;
        uVar1 = *(ushort *)((long)puVar8 + 0x34);
        local_70 = (ulong)uVar1;
        uVar2 = *(ushort *)((long)puVar7 + 0x36);
        uVar18 = (ulong)uVar2;
        if (uVar18 < 0xb) {
          lVar13 = local_70 + 1;
          if (uVar1 < uVar2) {
            (*(code *)PTR_memmove_00713b20)
                      ((long)puVar7 + lVar13 * 4 + 8,local_70 * 4 + 8 + (long)puVar7,
                       (uVar18 - local_70) * 4);
            (*(code *)PTR_memmove_00713b20)
                      (puVar7 + local_70 + 9,puVar7 + local_70 + 8,(uVar18 - local_70) * 8);
          }
          *(undefined4 *)((long)puVar7 + local_70 * 4 + 8) = local_68;
          puVar7[local_70 + 8] = puVar17;
          *(ushort *)((long)puVar7 + 0x36) = uVar2 + 1;
          if ((uint)lVar13 < (uint)(uVar18 + 2)) {
            uVar15 = ((uint)uVar2 - (uint)uVar1) + 1 & 3;
            if (uVar15 != 0) {
              uVar16 = 0;
              do {
                puVar5 = (undefined8 *)puVar7[local_70 + uVar16 + 8];
                *puVar5 = puVar7;
                *(short *)((long)puVar5 + 0x34) = (short)lVar13 + (short)uVar16;
                uVar16 = uVar16 + 1;
              } while (uVar15 != uVar16);
              lVar13 = lVar13 + uVar16;
            }
            if (2 < (uint)uVar2 - (uint)uVar1) {
              do {
                puVar5 = (undefined8 *)puVar7[lVar13 + 7];
                *puVar5 = puVar7;
                sVar11 = (short)lVar13;
                *(short *)((long)puVar5 + 0x34) = sVar11;
                puVar5 = (undefined8 *)puVar7[lVar13 + 8];
                *puVar5 = puVar7;
                *(short *)((long)puVar5 + 0x34) = sVar11 + 1;
                puVar5 = (undefined8 *)puVar7[lVar13 + 9];
                *puVar5 = puVar7;
                *(short *)((long)puVar5 + 0x34) = sVar11 + 2;
                puVar5 = (undefined8 *)puVar7[lVar13 + 10];
                *puVar5 = puVar7;
                *(short *)((long)puVar5 + 0x34) = sVar11 + 3;
                lVar13 = lVar13 + 4;
              } while (lVar13 != uVar18 + 2);
            }
          }
          goto LAB_005537ef;
        }
        if (uVar1 < 5) {
          uVar18 = 4;
          bVar19 = false;
        }
        else if (local_70 == 5) {
          bVar19 = false;
          uVar18 = 5;
        }
        else if (uVar1 == 6) {
          bVar19 = true;
          uVar18 = 5;
          local_70 = 0;
        }
        else {
          local_70 = local_70 - 7;
          bVar19 = true;
          uVar18 = 6;
        }
        puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x98);
        if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x98);
        }
        *puVar6 = 0;
        uVar16 = ~uVar18 + (ulong)*(ushort *)((long)puVar7 + 0x36);
        *(short *)((long)puVar6 + 0x36) = (short)uVar16;
        if (0xb < uVar16) {
                    /* try { // try from 00553d73 to 00553d88 has its CatchHandler @ 00553e2a */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar16,0xb,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711180);
        }
        uVar3 = *(undefined4 *)((long)puVar7 + uVar18 * 4 + 8);
        (*(code *)PTR_memcpy_00713ae8)(puVar6 + 1,uVar18 * 4 + 0xc + (long)puVar7,uVar16 * 4);
        *(short *)((long)puVar7 + 0x36) = (short)uVar18;
        uVar16 = (ulong)*(ushort *)((long)puVar6 + 0x36);
        if (0xb < uVar16) {
                    /* try { // try from 00553d8b to 00553da0 has its CatchHandler @ 00553e2c */
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar16 + 1,0xc,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710790);
        }
        iVar14 = (int)(uVar16 + 1);
        if ((uint)uVar2 - (int)uVar18 != iVar14) {
                    /* try { // try from 00553db2 to 00553dc9 has its CatchHandler @ 00553e2c */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970("assertion failed: src.len() == dst.len()",0x28,
                       &PTR_s__rustc_48a229ceaefd4985c50990b14_007109d0);
        }
        local_58 = local_58 + 1;
        (*(code *)PTR_memcpy_00713ae8)(puVar6 + 7,puVar7 + uVar18 + 8,iVar14 << 3);
        uVar18 = 0;
        do {
          uVar10 = uVar18 + (uVar18 < uVar16);
          puVar8 = (undefined8 *)puVar6[uVar18 + 7];
          *puVar8 = puVar6;
          *(short *)((long)puVar8 + 0x34) = (short)uVar18;
          if (uVar16 <= uVar18) break;
          uVar18 = uVar10;
        } while (uVar10 <= uVar16);
        puVar8 = puVar6;
        if (!bVar19) {
          puVar8 = puVar7;
        }
        uVar1 = *(ushort *)((long)puVar8 + 0x36);
        uVar18 = (ulong)uVar1;
        lVar4 = local_70 + 1;
        if (local_70 <= uVar18 && uVar18 - local_70 != 0) {
          iVar14 = (uint)uVar1 - (int)local_70;
          (*(code *)PTR_memmove_00713b20)
                    ((long)puVar8 + lVar4 * 4 + 8,(long)puVar8 + local_70 * 4 + 8,iVar14 * 4);
          (*(code *)PTR_memmove_00713b20)(puVar8 + local_70 + 9,puVar8 + local_70 + 8,iVar14 * 8);
        }
        *(undefined4 *)((long)puVar8 + local_70 * 4 + 8) = local_68;
        puVar8[local_70 + 8] = puVar17;
        *(ushort *)((long)puVar8 + 0x36) = uVar1 + 1;
        if ((uint)lVar4 < (uint)(uVar18 + 2)) {
          uVar15 = ((uint)uVar1 - (int)local_70) + 1 & 3;
          if (uVar15 != 0) {
            uVar16 = 0;
            do {
              puVar12 = (undefined8 *)puVar8[local_70 + uVar16 + 8];
              *puVar12 = puVar8;
              *(short *)((long)puVar12 + 0x34) = (short)lVar4 + (short)uVar16;
              uVar16 = uVar16 + 1;
            } while (uVar15 != uVar16);
            lVar4 = lVar4 + uVar16;
          }
          if (2 < (uint)(uVar18 - local_70)) {
            do {
              puVar12 = (undefined8 *)puVar8[lVar4 + 7];
              *puVar12 = puVar8;
              sVar11 = (short)lVar4;
              *(short *)((long)puVar12 + 0x34) = sVar11;
              puVar12 = (undefined8 *)puVar8[lVar4 + 8];
              *puVar12 = puVar8;
              *(short *)((long)puVar12 + 0x34) = sVar11 + 1;
              puVar12 = (undefined8 *)puVar8[lVar4 + 9];
              *puVar12 = puVar8;
              *(short *)((long)puVar12 + 0x34) = sVar11 + 2;
              puVar12 = (undefined8 *)puVar8[lVar4 + 10];
              *puVar12 = puVar8;
              *(short *)((long)puVar12 + 0x34) = sVar11 + 3;
              lVar4 = lVar4 + 4;
            } while (lVar4 != uVar18 + 2);
          }
        }
        puVar12 = (undefined8 *)*puVar7;
        puVar8 = puVar7;
        puVar17 = puVar6;
        local_68 = uVar3;
      } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
    }
    puVar8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x98);
    if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 00553de4 to 00553df2 has its CatchHandler @ 00553e26 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x98);
    }
    *puVar8 = 0;
    *(undefined2 *)((long)puVar8 + 0x36) = 0;
    puVar8[7] = puVar5;
    if (lVar13 + 1 == 0) {
                    /* try { // try from 00553df5 to 00553e00 has its CatchHandler @ 00553e1b */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710778);
    }
    *puVar5 = puVar8;
    *(undefined2 *)((long)puVar5 + 0x34) = 0;
    *param_1 = puVar8;
    param_1[1] = lVar13 + 1;
    if (local_58 != lVar13) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018d3de,0x30,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711240);
    }
    *(undefined2 *)((long)puVar8 + 0x36) = 1;
    *(undefined4 *)(puVar8 + 1) = local_68;
    puVar8[8] = puVar6;
    *puVar6 = puVar8;
    *(undefined2 *)((long)puVar6 + 0x34) = 1;
  }
  goto LAB_005537ef;
}

