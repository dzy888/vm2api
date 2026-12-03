// FUN_0056c370

void FUN_0056c370(char *param_1,char *param_2)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  bool bVar14;
  long local_98;
  undefined4 local_6f;
  undefined2 local_6b;
  char local_69;
  char local_60;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  puVar4 = PTR_memcmp_00713af0;
  if (*param_2 != '\x05') {
    return;
  }
  lVar2 = *(long *)(param_2 + 8);
  if (lVar2 == 0) {
    if (*(long *)(param_2 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_0070dcb0);
    }
  }
  else {
    lVar3 = *(long *)(param_2 + 0x10);
    lVar9 = lVar2;
    local_98 = lVar3;
    while( true ) {
      uVar1 = *(ushort *)(lVar9 + 0x272);
      lVar13 = (ulong)((uint)uVar1 * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar8 = lVar9 + 0x168;
      do {
        if (lVar13 == 0) {
          uVar11 = (ulong)uVar1;
          goto LAB_0056c455;
        }
        uVar10 = *(ulong *)(lVar8 + 0x10);
        lVar12 = uVar10 - 0x10;
        if (0xf < uVar10) {
          uVar10 = 0x10;
        }
        iVar7 = (*(code *)puVar4)(&DAT_001543d0,*(undefined8 *)(lVar8 + 8),uVar10);
        lVar12 = -lVar12;
        if (iVar7 != 0) {
          lVar12 = (long)iVar7;
        }
        uVar11 = uVar11 + 1;
        lVar13 = lVar13 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      if (0 < lVar12 == lVar12 < 0) break;
LAB_0056c455:
      bVar14 = local_98 == 0;
      local_98 = local_98 + -1;
      if (bVar14) goto LAB_0056c49d;
      lVar9 = *(long *)(lVar9 + 0x278 + uVar11 * 8);
    }
    if ((*(char *)(lVar9 + uVar11 * 0x20) == '\x02') &&
       (lVar9 = lVar9 + uVar11 * 0x20, *(long *)(lVar9 + 8) == 0)) {
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar9 + 0x10);
    }
LAB_0056c49d:
    lVar9 = lVar2;
    local_98 = lVar3;
    while( true ) {
      uVar1 = *(ushort *)(lVar9 + 0x272);
      lVar13 = (ulong)((uint)uVar1 * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar8 = lVar9 + 0x168;
      do {
        if (lVar13 == 0) {
          uVar11 = (ulong)uVar1;
          goto LAB_0056c545;
        }
        uVar10 = *(ulong *)(lVar8 + 0x10);
        lVar12 = uVar10 - 0x14;
        if (0x13 < uVar10) {
          uVar10 = 0x14;
        }
        iVar7 = (*(code *)puVar4)("candidatesTokenCount",*(undefined8 *)(lVar8 + 8),uVar10);
        lVar12 = -lVar12;
        if (iVar7 != 0) {
          lVar12 = (long)iVar7;
        }
        uVar11 = uVar11 + 1;
        lVar13 = lVar13 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      if (0 < lVar12 == lVar12 < 0) break;
LAB_0056c545:
      bVar14 = local_98 == 0;
      local_98 = local_98 + -1;
      if (bVar14) goto LAB_0056c58d;
      lVar9 = *(long *)(lVar9 + 0x278 + uVar11 * 8);
    }
    if ((*(char *)(lVar9 + uVar11 * 0x20) == '\x02') &&
       (lVar9 = lVar9 + uVar11 * 0x20, *(long *)(lVar9 + 8) == 0)) {
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar9 + 0x10);
    }
LAB_0056c58d:
    lVar9 = lVar2;
    local_98 = lVar3;
    while( true ) {
      uVar1 = *(ushort *)(lVar9 + 0x272);
      lVar13 = (ulong)((uint)uVar1 * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar8 = lVar9 + 0x168;
      do {
        if (lVar13 == 0) {
          uVar11 = (ulong)uVar1;
          goto LAB_0056c635;
        }
        uVar10 = *(ulong *)(lVar8 + 0x10);
        lVar12 = uVar10 - 0x12;
        if (0x11 < uVar10) {
          uVar10 = 0x12;
        }
        iVar7 = (*(code *)puVar4)("thoughtsTokenCount",*(undefined8 *)(lVar8 + 8),uVar10);
        lVar12 = -lVar12;
        if (iVar7 != 0) {
          lVar12 = (long)iVar7;
        }
        uVar11 = uVar11 + 1;
        lVar13 = lVar13 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      if (0 < lVar12 == lVar12 < 0) break;
LAB_0056c635:
      bVar14 = local_98 == 0;
      local_98 = local_98 + -1;
      if (bVar14) goto LAB_0056c67d;
      lVar9 = *(long *)(lVar9 + 0x278 + uVar11 * 8);
    }
    if ((*(char *)(lVar9 + uVar11 * 0x20) == '\x02') &&
       (lVar9 = lVar9 + uVar11 * 0x20, *(long *)(lVar9 + 8) == 0)) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar9 + 0x10);
    }
LAB_0056c67d:
    lVar9 = lVar2;
    local_98 = lVar3;
    while( true ) {
      uVar1 = *(ushort *)(lVar9 + 0x272);
      lVar13 = (ulong)((uint)uVar1 * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar8 = lVar9 + 0x168;
      do {
        if (lVar13 == 0) {
          uVar11 = (ulong)uVar1;
          goto LAB_0056c725;
        }
        uVar10 = *(ulong *)(lVar8 + 0x10);
        lVar12 = uVar10 - 0xf;
        if (0xe < uVar10) {
          uVar10 = 0xf;
        }
        iVar7 = (*(code *)puVar4)("totalTokenCount",*(undefined8 *)(lVar8 + 8),uVar10);
        lVar12 = -lVar12;
        if (iVar7 != 0) {
          lVar12 = (long)iVar7;
        }
        uVar11 = uVar11 + 1;
        lVar13 = lVar13 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      if (0 < lVar12 == lVar12 < 0) break;
LAB_0056c725:
      bVar14 = local_98 == 0;
      local_98 = local_98 + -1;
      if (bVar14) goto LAB_0056c76d;
      lVar9 = *(long *)(lVar9 + 0x278 + uVar11 * 8);
    }
    if ((*(char *)(lVar9 + uVar11 * 0x20) == '\x02') &&
       (lVar9 = lVar9 + uVar11 * 0x20, *(long *)(lVar9 + 8) == 0)) {
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar9 + 0x10);
    }
LAB_0056c76d:
    lVar9 = lVar2;
    local_98 = lVar3;
    while( true ) {
      uVar1 = *(ushort *)(lVar9 + 0x272);
      lVar13 = (ulong)((uint)uVar1 * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar8 = lVar9 + 0x168;
      do {
        if (lVar13 == 0) {
          uVar11 = (ulong)uVar1;
          goto LAB_0056c815;
        }
        uVar10 = *(ulong *)(lVar8 + 0x10);
        lVar12 = uVar10 - 0x17;
        if (0x16 < uVar10) {
          uVar10 = 0x17;
        }
        iVar7 = (*(code *)puVar4)("cachedContentTokenCount",*(undefined8 *)(lVar8 + 8),uVar10);
        lVar12 = -lVar12;
        if (iVar7 != 0) {
          lVar12 = (long)iVar7;
        }
        uVar11 = uVar11 + 1;
        lVar13 = lVar13 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      if (0 < lVar12 == lVar12 < 0) break;
LAB_0056c815:
      bVar14 = local_98 == 0;
      local_98 = local_98 + -1;
      if (bVar14) goto LAB_0056c854;
      lVar9 = *(long *)(lVar9 + 0x278 + uVar11 * 8);
    }
    if ((*(char *)(lVar9 + uVar11 * 0x20) == '\x02') &&
       (lVar9 = lVar9 + uVar11 * 0x20, *(long *)(lVar9 + 8) == 0)) {
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar9 + 0x10);
      lVar9 = *(long *)(param_2 + 0x18);
      goto joined_r0x0056c92d;
    }
LAB_0056c854:
    lVar9 = *(long *)(param_2 + 0x18);
joined_r0x0056c92d:
    if (lVar9 != 0) {
      FUN_002cbee0(&local_48,lVar2,lVar3);
      goto LAB_0056c898;
    }
  }
  local_48 = 0;
  local_38 = 0;
LAB_0056c898:
  uVar6 = local_38;
  uVar5 = local_48;
  if (*param_1 != -1) {
                    /* try { // try from 0056c8bb to 0056c8c2 has its CatchHandler @ 0056c944 */
    FUN_00281130(param_1);
  }
  *param_1 = '\x05';
  local_60 = (char)local_40;
  *(undefined4 *)(param_1 + 1) = local_6f;
  *(undefined2 *)(param_1 + 5) = local_6b;
  param_1[7] = local_69;
  *(undefined8 *)(param_1 + 8) = uVar5;
  param_1[0x10] = local_60;
  *(undefined8 *)(param_1 + 0x10) = local_40;
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  return;
}

