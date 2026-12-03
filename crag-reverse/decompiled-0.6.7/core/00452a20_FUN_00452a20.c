// FUN_00452a20

void FUN_00452a20(long *param_1,char *param_2,long param_3)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  char *local_78;
  long local_58;
  long *plStack_50;
  long local_48;
  long *local_40;
  long *local_38;
  
  pcVar11 = param_2 + param_3 * 0x20;
  local_40 = param_1;
  if (param_3 != 0) {
    do {
      local_78 = param_2 + 0x20;
      if ((*param_2 == '\x05') && (lVar3 = *(long *)(param_2 + 8), lVar3 != 0)) {
        lVar12 = *(long *)(param_2 + 0x10);
        while( true ) {
          uVar1 = *(ushort *)(lVar3 + 0x272);
          lVar9 = (ulong)((uint)uVar1 * 8) * 3;
          uVar5 = 0xffffffffffffffff;
          lVar8 = lVar3 + 0x168;
          do {
            uVar4 = (ulong)uVar1;
            if (lVar9 == 0) goto joined_r0x00452b52;
            uVar4 = *(ulong *)(lVar8 + 0x10);
            lVar6 = uVar4 - 4;
            if (3 < uVar4) {
              uVar4 = 4;
            }
            iVar2 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar8 + 8),uVar4);
            lVar6 = -lVar6;
            if (iVar2 != 0) {
              lVar6 = (long)iVar2;
            }
            uVar5 = uVar5 + 1;
            lVar9 = lVar9 + -0x18;
            lVar8 = lVar8 + 0x18;
          } while ((char)((0 < lVar6) - (lVar6 < 0)) == '\x01');
          uVar4 = uVar5;
          if (0 < lVar6 == lVar6 < 0) break;
joined_r0x00452b52:
          if (lVar12 == 0) goto LAB_00452a73;
          lVar12 = lVar12 + -1;
          lVar3 = *(long *)(lVar3 + 0x278 + uVar4 * 8);
        }
        if (*(char *)(lVar3 + uVar5 * 0x20) == '\x03') {
          lVar3 = lVar3 + uVar5 * 0x20;
          lVar12 = *(long *)(lVar3 + 0x10);
          lVar3 = *(long *)(lVar3 + 0x18);
          if (lVar12 == 0) break;
          local_38 = (long *)(*(code *)PTR_malloc_00713ae0)(0x40);
          if (local_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,0x40);
          }
          *local_38 = lVar12;
          local_38[1] = lVar3;
          local_58 = 4;
          local_48 = 1;
          plStack_50 = local_38;
          goto LAB_00452be3;
        }
      }
LAB_00452a73:
      param_2 = local_78;
    } while (local_78 != pcVar11);
  }
  *local_40 = 0;
  local_40[1] = 8;
  local_40[2] = 0;
  return;
LAB_00452be3:
  lVar3 = local_48;
  if (local_78 == pcVar11) {
LAB_00452d6b:
    local_40[2] = local_48;
    *local_40 = local_58;
    local_40[1] = (long)plStack_50;
    return;
  }
  pcVar10 = local_78;
  do {
    local_78 = pcVar10 + 0x20;
    if ((*pcVar10 == '\x05') && (lVar12 = *(long *)(pcVar10 + 8), lVar12 != 0)) {
      lVar9 = *(long *)(pcVar10 + 0x10);
      while( true ) {
        uVar1 = *(ushort *)(lVar12 + 0x272);
        lVar8 = (ulong)((uint)uVar1 * 8) * 3;
        uVar5 = 0xffffffffffffffff;
        lVar6 = lVar12 + 0x168;
        do {
          uVar4 = (ulong)uVar1;
          if (lVar8 == 0) goto joined_r0x00452ce9;
          uVar4 = *(ulong *)(lVar6 + 0x10);
          lVar7 = uVar4 - 4;
          if (3 < uVar4) {
            uVar4 = 4;
          }
          iVar2 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar6 + 8),uVar4);
          lVar7 = -lVar7;
          if (iVar2 != 0) {
            lVar7 = (long)iVar2;
          }
          uVar5 = uVar5 + 1;
          lVar8 = lVar8 + -0x18;
          lVar6 = lVar6 + 0x18;
        } while ((char)((0 < lVar7) - (lVar7 < 0)) == '\x01');
        uVar4 = uVar5;
        if (0 < lVar7 == lVar7 < 0) break;
joined_r0x00452ce9:
        if (lVar9 == 0) goto LAB_00452c0f;
        lVar9 = lVar9 + -1;
        lVar12 = *(long *)(lVar12 + 0x278 + uVar4 * 8);
      }
      if (*(char *)(lVar12 + uVar5 * 0x20) == '\x03') {
        lVar12 = lVar12 + uVar5 * 0x20;
        lVar9 = *(long *)(lVar12 + 0x10);
        pcVar10 = *(char **)(lVar12 + 0x18);
        goto LAB_00452d2d;
      }
    }
LAB_00452c0f:
    pcVar10 = local_78;
  } while (local_78 != pcVar11);
  lVar9 = 0;
  local_78 = pcVar11;
LAB_00452d2d:
  if (lVar9 == 0) goto LAB_00452d6b;
  if (lVar3 == local_58) {
                    /* try { // try from 00452d47 to 00452d60 has its CatchHandler @ 00452dd6 */
    FUN_002ca600(&local_58,lVar3,1,8,0x10);
    local_38 = plStack_50;
  }
  local_38[lVar3 * 2] = lVar9;
  local_38[lVar3 * 2 + 1] = (long)pcVar10;
  local_48 = lVar3 + 1;
  goto LAB_00452be3;
}

