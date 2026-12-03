// FUN_00652d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00652d30(long param_1,ulong param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  short *psVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  short *psVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  int local_48 [2];
  undefined8 local_40;
  long local_38;
  
  if (0x8000 < param_2) goto LAB_00652f23;
  psVar3 = *(short **)(param_1 + 0x48);
  uVar4 = *(ulong *)(param_1 + 0x50);
  if (uVar4 != 0) {
    lVar12 = uVar4 * 4;
    uVar17 = 0;
    do {
      if ((psVar3[uVar17 * 2] != -1) &&
         (((int)uVar17 - (uint)(psVar3[uVar17 * 2 + 1] & *(ushort *)(param_1 + 0x58)) &
          (uint)*(ushort *)(param_1 + 0x58)) == 0)) goto joined_r0x00652dce;
      uVar17 = uVar17 + 1;
      lVar12 = lVar12 + -4;
    } while (lVar12 != 0);
  }
  uVar17 = 0;
joined_r0x00652dce:
  if (param_2 == 0) {
    puVar9 = (undefined4 *)0x2;
  }
  else {
    puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(param_2 * 4);
    uVar8 = _UNK_00152d1c;
    uVar7 = _UNK_00152d18;
    uVar6 = _UNK_00152d14;
    uVar5 = _DAT_00152d10;
    if (puVar9 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(2,param_2 * 4);
    }
    if (param_2 == 1) {
      *puVar9 = 0xffff;
    }
    else {
      lVar12 = 1;
      puVar11 = puVar9;
      if (param_2 < 9) {
LAB_00652e29:
        lVar13 = 0;
        lVar15 = 0;
        do {
          puVar11[lVar13] = 0xffff;
          lVar15 = lVar15 + -4;
          lVar13 = lVar13 + 1;
        } while (param_2 - lVar12 != lVar13);
        puVar11 = (undefined4 *)((long)puVar11 - lVar15);
      }
      else {
        uVar18 = param_2 - 1 & 0xfffffffffffffff8;
        puVar11 = puVar9 + uVar18;
        lVar12 = uVar18 + 1;
        uVar16 = 0;
        do {
          puVar1 = puVar9 + uVar16;
          *puVar1 = uVar5;
          puVar1[1] = uVar6;
          puVar1[2] = uVar7;
          puVar1[3] = uVar8;
          puVar1 = puVar9 + uVar16 + 4;
          *puVar1 = uVar5;
          puVar1[1] = uVar6;
          puVar1[2] = uVar7;
          puVar1[3] = uVar8;
          uVar16 = uVar16 + 8;
        } while (uVar18 != uVar16);
        if (param_2 - 1 != uVar18) goto LAB_00652e29;
      }
      *(undefined2 *)puVar11 = 0xffff;
      *(undefined2 *)((long)puVar11 + 2) = 0;
    }
  }
  *(undefined4 **)(param_1 + 0x48) = puVar9;
  *(ulong *)(param_1 + 0x50) = param_2;
  uVar10 = (int)param_2 - 1;
  *(short *)(param_1 + 0x58) = (short)uVar10;
  if (uVar4 < uVar17) {
                    /* try { // try from 00652ff2 to 0065300f has its CatchHandler @ 0065302b */
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar17,uVar4,uVar4,&PTR_s__work_vendor_http_1_5_0_src_head_0070f2e0);
  }
  if (uVar17 != uVar4) {
    psVar14 = psVar3 + uVar17 * 2;
    do {
      if (*psVar14 != -1) {
        uVar2 = psVar14[1];
        uVar18 = (ulong)(uVar2 & uVar10);
        while( true ) {
          do {
            uVar16 = uVar18;
            uVar18 = 0;
          } while (param_2 <= uVar16);
          if (*(short *)(puVar9 + uVar16) == -1) break;
          uVar18 = uVar16 + 1;
        }
        *(short *)(puVar9 + uVar16) = *psVar14;
        *(ushort *)((long)puVar9 + uVar16 * 4 + 2) = uVar2;
      }
      psVar14 = psVar14 + 2;
    } while (psVar14 != psVar3 + uVar4 * 2);
  }
  if (uVar17 != 0) {
    psVar14 = psVar3;
    do {
      if (*psVar14 != -1) {
        uVar2 = psVar14[1];
        uVar18 = (ulong)(uVar2 & uVar10);
        while( true ) {
          do {
            uVar16 = uVar18;
            uVar18 = 0;
          } while (param_2 <= uVar16);
          if (*(short *)(puVar9 + uVar16) == -1) break;
          uVar18 = uVar16 + 1;
        }
        *(short *)(puVar9 + uVar16) = *psVar14;
        *(ushort *)((long)puVar9 + uVar16 * 4 + 2) = uVar2;
      }
      psVar14 = psVar14 + 2;
    } while (psVar14 != psVar3 + uVar17 * 2);
  }
  lVar12 = *(long *)(param_1 + 0x18);
  uVar17 = *(ulong *)(param_1 + 0x28);
  uVar18 = param_2 - ((param_2 >> 2) + uVar17);
  if (lVar12 - uVar17 < uVar18) {
    if (CARRY8(uVar18,uVar17)) {
      local_40 = 0;
LAB_0065300b:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(local_40,lVar12);
    }
    FUN_00652800(local_48,lVar12,*(undefined8 *)(param_1 + 0x20),uVar18 + uVar17,8,0x68);
    if (local_48[0] == 1) {
      lVar12 = local_38;
      goto LAB_0065300b;
    }
    *(undefined8 *)(param_1 + 0x20) = local_40;
    *(ulong *)(param_1 + 0x18) = uVar18 + uVar17;
  }
  if (uVar4 != 0) {
    (*(code *)PTR_free_00713af8)(psVar3);
  }
LAB_00652f23:
  return 0x8000 < param_2;
}

