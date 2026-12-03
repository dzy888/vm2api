// FUN_002120f0

void FUN_002120f0(ulong *param_1,ulong *param_2,undefined8 param_3,ulong param_4)

{
  ushort uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  bool bVar11;
  ulong local_58;
  
  uVar4 = (*(code *)PTR_malloc_00713ae0)(param_4);
  if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_4);
  }
  (*(code *)PTR_memcpy_00713ae8)(uVar4,param_3,param_4);
  uVar6 = *param_2;
  if (uVar6 == 0) {
    uVar6 = 0;
    puVar9 = param_1;
LAB_00212231:
    *param_1 = param_4;
    param_1[1] = uVar4;
    param_1[2] = param_4;
    param_1[3] = (ulong)param_2;
    param_1[4] = uVar6;
    param_1[5] = 0;
    param_1[6] = (ulong)puVar9;
    return;
  }
  local_58 = param_2[1];
  do {
    uVar1 = *(ushort *)(uVar6 + 0x272);
    lVar8 = (ulong)((uint)uVar1 * 8) * 3;
    puVar9 = (ulong *)0xffffffffffffffff;
    lVar5 = uVar6 + 0x168;
    do {
      if (lVar8 == 0) {
        puVar9 = (ulong *)(ulong)uVar1;
        goto LAB_002121d5;
      }
      uVar2 = *(ulong *)(lVar5 + 0x10);
      uVar7 = uVar2;
      if (param_4 < uVar2) {
        uVar7 = param_4;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)(uVar4,*(undefined8 *)(lVar5 + 8),uVar7);
      lVar10 = param_4 - uVar2;
      if (iVar3 != 0) {
        lVar10 = (long)iVar3;
      }
      puVar9 = (ulong *)((long)puVar9 + 1);
      lVar8 = lVar8 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
    if (0 < lVar10 == lVar10 < 0) {
      (*(code *)PTR_free_00713af8)(uVar4);
      param_1[1] = uVar6;
      param_1[2] = local_58;
      param_1[3] = (ulong)puVar9;
      param_1[4] = (ulong)param_2;
      *param_1 = 0xffffffffffffffff;
      return;
    }
LAB_002121d5:
    bVar11 = local_58 == 0;
    local_58 = local_58 - 1;
    if (bVar11) goto LAB_00212231;
    uVar6 = *(ulong *)(uVar6 + 0x278 + (long)puVar9 * 8);
  } while( true );
}

