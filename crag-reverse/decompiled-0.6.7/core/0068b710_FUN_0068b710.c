// FUN_0068b710

long FUN_0068b710(undefined8 param_1,ulong param_2,char *param_3)

{
  ushort uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  long local_48;
  
  if ((*param_3 != '\x05') || (lVar5 = *(long *)(param_3 + 8), lVar5 == 0)) {
    return 0;
  }
  local_48 = *(long *)(param_3 + 0x10);
  do {
    uVar1 = *(ushort *)(lVar5 + 0x272);
    lVar8 = (ulong)((uint)uVar1 * 8) * 3;
    uVar7 = 0xffffffffffffffff;
    lVar4 = lVar5 + 0x168;
    do {
      if (lVar8 == 0) {
        uVar7 = (ulong)uVar1;
        goto LAB_0068b7c5;
      }
      uVar2 = *(ulong *)(lVar4 + 0x10);
      uVar6 = uVar2;
      if (param_2 < uVar2) {
        uVar6 = param_2;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)(param_1,*(undefined8 *)(lVar4 + 8),uVar6);
      lVar9 = param_2 - uVar2;
      if (iVar3 != 0) {
        lVar9 = (long)iVar3;
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + -0x18;
      lVar4 = lVar4 + 0x18;
    } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
    if (0 < lVar9 == lVar9 < 0) {
      return lVar5 + uVar7 * 0x20;
    }
LAB_0068b7c5:
    bVar10 = local_48 == 0;
    local_48 = local_48 + -1;
    if (bVar10) {
      return 0;
    }
    lVar5 = *(long *)(lVar5 + 0x278 + uVar7 * 8);
  } while( true );
}

