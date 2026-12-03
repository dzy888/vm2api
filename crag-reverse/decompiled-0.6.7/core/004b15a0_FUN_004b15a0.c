// FUN_004b15a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004b15a0(long param_1,ulong param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  long lVar10;
  short *psVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  short *psVar16;
  int local_40 [2];
  undefined8 local_38;
  long local_30;
  
  if (0x8000 < param_2) goto LAB_004b1773;
  psVar16 = *(short **)(param_1 + 0x48);
  uVar12 = *(ulong *)(param_1 + 0x50);
  if (uVar12 != 0) {
    lVar10 = uVar12 * 4;
    uVar15 = 0;
    do {
      if ((psVar16[uVar15 * 2] != -1) &&
         (((int)uVar15 - (uint)(psVar16[uVar15 * 2 + 1] & *(ushort *)(param_1 + 0x58)) &
          (uint)*(ushort *)(param_1 + 0x58)) == 0)) goto joined_r0x004b16b5;
      uVar15 = uVar15 + 1;
      lVar10 = lVar10 + -4;
    } while (lVar10 != 0);
  }
  uVar15 = 0;
joined_r0x004b16b5:
  if (param_2 == 0) {
    puVar7 = (undefined4 *)0x2;
  }
  else {
    puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(param_2 * 4);
    uVar6 = _UNK_00152d1c;
    uVar5 = _UNK_00152d18;
    uVar4 = _UNK_00152d14;
    uVar3 = _DAT_00152d10;
    if (puVar7 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(2,param_2 * 4);
    }
    puVar9 = puVar7;
    if (param_2 != 1) {
      lVar10 = 1;
      if (8 < param_2) {
        uVar12 = param_2 - 1 & 0xfffffffffffffff8;
        puVar9 = puVar7 + uVar12;
        lVar10 = uVar12 + 1;
        uVar13 = 0;
        do {
          puVar1 = puVar7 + uVar13;
          *puVar1 = uVar3;
          puVar1[1] = uVar4;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          puVar1 = puVar7 + uVar13 + 4;
          *puVar1 = uVar3;
          puVar1[1] = uVar4;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          uVar13 = uVar13 + 8;
        } while (uVar12 != uVar13);
        if (param_2 - 1 == uVar12) goto LAB_004b169f;
      }
      lVar10 = param_2 - lVar10;
      do {
        *puVar9 = 0xffff;
        puVar9 = puVar9 + 1;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
LAB_004b169f:
    *puVar9 = 0xffff;
    psVar16 = *(short **)(param_1 + 0x48);
    uVar12 = *(ulong *)(param_1 + 0x50);
  }
  *(undefined4 **)(param_1 + 0x48) = puVar7;
  *(ulong *)(param_1 + 0x50) = param_2;
  uVar8 = (int)param_2 - 1;
  *(short *)(param_1 + 0x58) = (short)uVar8;
  if (uVar12 < uVar15) {
                    /* try { // try from 004b1845 to 004b1862 has its CatchHandler @ 004b187e */
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar15,uVar12,uVar12,&PTR_s__work_vendor_http_1_5_0_src_head_0070f2e0);
  }
  if (uVar15 != uVar12) {
    psVar11 = psVar16 + uVar15 * 2;
    do {
      if (*psVar11 != -1) {
        uVar2 = psVar11[1];
        uVar13 = (ulong)(uVar2 & uVar8);
        while( true ) {
          do {
            uVar14 = uVar13;
            uVar13 = 0;
          } while (param_2 <= uVar14);
          if (*(short *)(puVar7 + uVar14) == -1) break;
          uVar13 = uVar14 + 1;
        }
        *(short *)(puVar7 + uVar14) = *psVar11;
        *(ushort *)((long)puVar7 + uVar14 * 4 + 2) = uVar2;
      }
      psVar11 = psVar11 + 2;
    } while (psVar11 != psVar16 + uVar12 * 2);
  }
  if (uVar15 != 0) {
    psVar11 = psVar16;
    do {
      if (*psVar11 != -1) {
        uVar2 = psVar11[1];
        uVar13 = (ulong)(uVar2 & uVar8);
        while( true ) {
          do {
            uVar14 = uVar13;
            uVar13 = 0;
          } while (param_2 <= uVar14);
          if (*(short *)(puVar7 + uVar14) == -1) break;
          uVar13 = uVar14 + 1;
        }
        *(short *)(puVar7 + uVar14) = *psVar11;
        *(ushort *)((long)puVar7 + uVar14 * 4 + 2) = uVar2;
      }
      psVar11 = psVar11 + 2;
    } while (psVar11 != psVar16 + uVar15 * 2);
  }
  lVar10 = *(long *)(param_1 + 0x18);
  uVar15 = *(ulong *)(param_1 + 0x28);
  uVar13 = param_2 - ((param_2 >> 2) + uVar15);
  if (lVar10 - uVar15 < uVar13) {
    if (CARRY8(uVar13,uVar15)) {
      local_38 = 0;
LAB_004b185e:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(local_38,lVar10);
    }
    FUN_004f3e60(local_40,lVar10,*(undefined8 *)(param_1 + 0x20),uVar13 + uVar15,8,0x68);
    if (local_40[0] == 1) {
      lVar10 = local_30;
      goto LAB_004b185e;
    }
    *(undefined8 *)(param_1 + 0x20) = local_38;
    *(ulong *)(param_1 + 0x18) = uVar13 + uVar15;
  }
  if (uVar12 != 0) {
    (*(code *)PTR_free_00713af8)(psVar16);
  }
LAB_004b1773:
  return 0x8000 < param_2;
}

