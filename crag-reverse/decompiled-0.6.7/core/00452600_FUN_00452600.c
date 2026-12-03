// FUN_00452600

void FUN_00452600(long *param_1,long param_2,long param_3)

{
  char cVar1;
  ushort uVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  bool bVar12;
  undefined1 uVar13;
  long local_50;
  long local_40;
  
  if (param_2 != 0) {
    lVar11 = param_2;
    local_40 = param_3;
    do {
      uVar2 = *(ushort *)(lVar11 + 0x272);
      lVar7 = (ulong)((uint)uVar2 * 8) * 3;
      uVar8 = 0xffffffffffffffff;
      lVar9 = lVar11 + 0x168;
      do {
        if (lVar7 == 0) {
          uVar8 = (ulong)uVar2;
          goto LAB_004526d5;
        }
        uVar6 = *(ulong *)(lVar9 + 0x10);
        lVar10 = uVar6 - 7;
        if (6 < uVar6) {
          uVar6 = 7;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)("call_id",*(undefined8 *)(lVar9 + 8),uVar6);
        lVar10 = -lVar10;
        if (iVar4 != 0) {
          lVar10 = (long)iVar4;
        }
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + -0x18;
        lVar9 = lVar9 + 0x18;
      } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
      if (0 < lVar10 == lVar10 < 0) {
        pcVar5 = (char *)(lVar11 + uVar8 * 0x20);
        cVar1 = *pcVar5;
        goto joined_r0x00452706;
      }
LAB_004526d5:
      bVar12 = local_40 == 0;
      local_40 = local_40 + -1;
      if (bVar12) goto LAB_00452761;
      lVar11 = *(long *)(lVar11 + 0x278 + uVar8 * 8);
    } while( true );
  }
LAB_0045282f:
  *param_1 = -1;
  return;
LAB_00452761:
  local_50 = param_3;
  do {
    uVar2 = *(ushort *)(param_2 + 0x272);
    lVar11 = (ulong)((uint)uVar2 * 8) * 3;
    uVar8 = 0xffffffffffffffff;
    lVar7 = param_2 + 0x168;
    do {
      if (lVar11 == 0) {
        uVar8 = (ulong)uVar2;
        goto LAB_004527f8;
      }
      uVar6 = *(ulong *)(lVar7 + 0x10);
      lVar9 = uVar6 - 2;
      if (1 < uVar6) {
        uVar6 = 2;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)("id",*(undefined8 *)(lVar7 + 8),uVar6);
      lVar9 = -lVar9;
      if (iVar4 != 0) {
        lVar9 = (long)iVar4;
      }
      uVar8 = uVar8 + 1;
      lVar11 = lVar11 + -0x18;
      lVar7 = lVar7 + 0x18;
    } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
    if (0 < lVar9 == lVar9 < 0) {
      pcVar5 = (char *)(param_2 + uVar8 * 0x20);
      cVar1 = *pcVar5;
joined_r0x00452706:
      if (cVar1 == '\x03') {
        lVar11 = *(long *)(pcVar5 + 0x18);
        uVar13 = lVar11 == 0;
        if (lVar11 < 0) {
          pcVar5 = (char *)FUN_006517d0();
        }
        if ((bool)uVar13) {
          lVar7 = 1;
        }
        else {
          uVar3 = *(undefined8 *)(pcVar5 + 0x10);
          lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar11);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar11);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar3,lVar11);
        }
        *param_1 = lVar11;
        param_1[1] = lVar7;
        param_1[2] = lVar11;
        return;
      }
      goto LAB_0045282f;
    }
LAB_004527f8:
    bVar12 = local_50 == 0;
    local_50 = local_50 + -1;
    if (bVar12) goto LAB_0045282f;
    param_2 = *(long *)(param_2 + 0x278 + uVar8 * 8);
  } while( true );
}

