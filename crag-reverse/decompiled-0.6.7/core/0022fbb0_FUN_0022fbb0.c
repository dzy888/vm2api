// FUN_0022fbb0

long FUN_0022fbb0(long param_1,long param_2,undefined8 param_3,ulong param_4)

{
  ushort uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  long local_48;
  
  if (param_1 == 0) {
    return 0;
  }
  local_48 = param_2;
  do {
    uVar1 = *(ushort *)(param_1 + 0x272);
    lVar7 = (ulong)((uint)uVar1 * 8) * 3;
    uVar6 = 0xffffffffffffffff;
    lVar4 = param_1 + 0x168;
    do {
      if (lVar7 == 0) {
        uVar6 = (ulong)uVar1;
        goto LAB_0022fc55;
      }
      uVar2 = *(ulong *)(lVar4 + 0x10);
      uVar5 = uVar2;
      if (param_4 < uVar2) {
        uVar5 = param_4;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)(param_3,*(undefined8 *)(lVar4 + 8),uVar5);
      lVar8 = param_4 - uVar2;
      if (iVar3 != 0) {
        lVar8 = (long)iVar3;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + -0x18;
      lVar4 = lVar4 + 0x18;
    } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
    if (0 < lVar8 == lVar8 < 0) {
      return param_1 + uVar6 * 0x20;
    }
LAB_0022fc55:
    bVar9 = local_48 == 0;
    local_48 = local_48 + -1;
    if (bVar9) {
      return 0;
    }
    param_1 = *(long *)(param_1 + 0x278 + uVar6 * 8);
  } while( true );
}

