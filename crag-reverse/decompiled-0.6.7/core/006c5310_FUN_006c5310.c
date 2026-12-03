// FUN_006c5310

void FUN_006c5310(ulong *param_1,undefined8 param_2,ulong param_3)

{
  ushort *puVar1;
  ushort uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  bool bVar13;
  long local_100;
  ulong local_f8;
  long local_f0;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long *local_b8;
  ulong local_a8;
  long local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  long local_60;
  long lStack_58;
  long local_50;
  ulong local_48;
  ulong *local_40;
  uint local_38;
  char local_31;
  
  uVar6 = (*(code *)PTR_malloc_00713ae0)(param_3);
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_3);
  }
  (*(code *)PTR_memcpy_00713ae8)(uVar6,param_2,param_3);
  if ((char)param_1[3] == '\0') {
    local_e8 = 0xffffffffffffffff;
    local_78 = param_3;
    uStack_70 = uVar6;
    local_68 = param_3;
    FUN_006c4360(&local_100,param_1,&local_78,&local_e8);
    if (local_100 < 1) {
      return;
    }
    uVar6 = local_f8;
  }
  else {
    uVar8 = *param_1;
    local_98 = uVar8;
    local_88 = uVar6;
    local_40 = param_1;
    if (uVar8 != 0) {
      local_90 = param_1[1];
      local_38 = (int)local_90 + 7;
      local_a0 = 0;
      local_48 = local_90;
LAB_006c53a4:
      uVar2 = *(ushort *)(uVar8 + 0x21a);
      lVar12 = (ulong)((uint)uVar2 * 8) * 3;
      uVar6 = 0xffffffffffffffff;
      lVar7 = uVar8 + 8;
      local_80 = uVar8;
      do {
        if (lVar12 == 0) {
          uVar6 = (ulong)uVar2;
          goto LAB_006c5437;
        }
        uVar8 = *(ulong *)(lVar7 + 0x10);
        uVar9 = uVar8;
        if (param_3 < uVar8) {
          uVar9 = param_3;
        }
        iVar5 = (*(code *)PTR_memcmp_00713af0)(local_88,*(undefined8 *)(lVar7 + 8),uVar9);
        puVar10 = local_40;
        uVar9 = local_90;
        lVar11 = param_3 - uVar8;
        if (iVar5 != 0) {
          lVar11 = (long)iVar5;
        }
        uVar6 = uVar6 + 1;
        lVar12 = lVar12 + -0x18;
        lVar7 = lVar7 + 0x18;
      } while ((char)((0 < lVar11) - (lVar11 < 0)) == '\x01');
      if (0 < lVar11 == lVar11 < 0) {
        local_31 = '\0';
        if (local_48 == 0) {
          local_78 = local_80;
          uStack_70 = 0;
                    /* try { // try from 006c55e6 to 006c5647 has its CatchHandler @ 006c5813 */
          local_68 = uVar6;
          FUN_006c5850(&local_e8,&local_78,&local_31);
          puVar10 = local_40;
          uVar9 = local_90;
        }
        else {
          local_100 = *(long *)(local_80 + 0x220 + uVar6 * 8);
          uVar6 = local_48 - 1;
          if (uVar6 != 0) {
            if ((uVar6 & 7) != 0) {
              uVar8 = 1;
              do {
                local_100 = *(long *)(local_100 + 0x220 + (ulong)*(ushort *)(local_100 + 0x21a) * 8)
                ;
                uVar6 = uVar8 + 1;
                bVar13 = uVar8 != (local_38 & 7);
                uVar8 = uVar6;
              } while (bVar13);
              uVar6 = local_48 - uVar6;
            }
            if (6 < (local_90 - local_a0) - 2) {
              do {
                lVar12 = *(long *)(local_100 + 0x220 + (ulong)*(ushort *)(local_100 + 0x21a) * 8);
                lVar12 = *(long *)(lVar12 + 0x220 + (ulong)*(ushort *)(lVar12 + 0x21a) * 8);
                lVar12 = *(long *)(lVar12 + 0x220 + (ulong)*(ushort *)(lVar12 + 0x21a) * 8);
                lVar12 = *(long *)(lVar12 + 0x220 + (ulong)*(ushort *)(lVar12 + 0x21a) * 8);
                lVar12 = *(long *)(lVar12 + 0x220 + (ulong)*(ushort *)(lVar12 + 0x21a) * 8);
                lVar12 = *(long *)(lVar12 + 0x220 + (ulong)*(ushort *)(lVar12 + 0x21a) * 8);
                lVar12 = *(long *)(lVar12 + 0x220 + (ulong)*(ushort *)(lVar12 + 0x21a) * 8);
                local_100 = *(long *)(lVar12 + 0x220 + (ulong)*(ushort *)(lVar12 + 0x21a) * 8);
                uVar6 = uVar6 - 8;
              } while (uVar6 != 0);
            }
          }
          local_f0 = (ulong)*(ushort *)(local_100 + 0x21a) - 1;
          local_f8 = 0;
          FUN_006c5850(&local_e8,&local_100,&local_31);
          if (*(ushort *)((long)local_b8 + 0x21a) <= local_a8) {
            do {
              puVar1 = (ushort *)(local_b8 + 0x43);
              local_a8 = (ulong)*puVar1;
              local_b8 = (long *)*local_b8;
            } while (*(ushort *)((long)local_b8 + 0x21a) <= *puVar1);
          }
          uVar6 = local_b8[local_a8 * 3 + 3];
          uVar8 = local_b8[local_a8 * 3 + 1];
          uVar4 = (local_b8 + local_a8 * 3 + 1)[1];
          local_b8[local_a8 * 3 + 1] = local_e8;
          local_b8[local_a8 * 3 + 2] = uStack_e0;
          local_b8[local_a8 * 3 + 3] = local_d8;
          lVar12 = local_b8[local_a8 * 3 + 0x24];
          lVar7 = local_b8[local_a8 * 3 + 0x22];
          lVar11 = (local_b8 + local_a8 * 3 + 0x22)[1];
          local_b8[local_a8 * 3 + 0x22] = local_d0;
          local_b8[local_a8 * 3 + 0x23] = local_c8;
          local_b8[local_a8 * 3 + 0x24] = local_c0;
          local_e8 = uVar8;
          uStack_e0 = uVar4;
          local_d8 = uVar6;
          local_d0 = lVar7;
          local_c8 = lVar11;
          local_c0 = lVar12;
        }
        lStack_58 = local_c8;
        local_50 = local_c0;
        local_68 = local_d8;
        puVar10[2] = puVar10[2] - 1;
        local_60 = local_d0;
        local_78 = local_e8;
        uStack_70 = uStack_e0;
        if (local_31 == '\x01') {
          if (uVar9 == 0) {
                    /* try { // try from 006c57ec to 006c5803 has its CatchHandler @ 006c5828 */
                    /* WARNING: Subroutine does not return */
            FUN_0065a970("assertion failed: self.height > 0",0x21,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_007107c0);
          }
          puVar3 = *(undefined8 **)(local_98 + 0x220);
          *puVar10 = (ulong)puVar3;
          puVar10[1] = uVar9 - 1;
          *puVar3 = 0;
          (*(code *)PTR_free_00713af8)();
        }
        lVar7 = lStack_58;
        lVar12 = local_60;
        if (local_78 != 0xffffffffffffffff) {
          if (local_78 != 0) {
            (*(code *)PTR_free_00713af8)(uStack_70);
          }
          if (lVar12 - 1U < 0xfffffffffffffffd) {
            (*(code *)PTR_free_00713af8)(lVar7);
          }
        }
      }
      else {
LAB_006c5437:
        if (local_48 != 0) goto code_r0x006c5445;
      }
    }
    uVar6 = local_88;
  }
  (*(code *)PTR_free_00713af8)(uVar6);
  return;
code_r0x006c5445:
  uVar8 = *(ulong *)(local_80 + 0x220 + uVar6 * 8);
  local_a0 = local_a0 + 1;
  local_38 = CONCAT31((int3)(local_38 >> 8),(char)local_38 + '\a');
  local_48 = local_48 - 1;
  goto LAB_006c53a4;
}

