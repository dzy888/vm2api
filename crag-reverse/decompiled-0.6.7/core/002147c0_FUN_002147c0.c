// FUN_002147c0

long FUN_002147c0(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  long local_48;
  
  puVar2 = PTR_memcmp_00713af0;
  if (param_1 != 0) {
    return param_1;
  }
  if (param_2 == 0) {
    return 0;
  }
  local_48 = param_3;
  do {
    uVar1 = *(ushort *)(param_2 + 0x272);
    lVar8 = (ulong)((uint)uVar1 * 8) * 3;
    uVar6 = 0xffffffffffffffff;
    lVar4 = param_2 + 0x168;
    do {
      if (lVar8 == 0) {
        uVar6 = (ulong)uVar1;
        goto LAB_00214885;
      }
      uVar5 = *(ulong *)(lVar4 + 0x10);
      lVar7 = uVar5 - 0x11;
      if (0x10 < uVar5) {
        uVar5 = 0x11;
      }
      iVar3 = (*(code *)puVar2)(&DAT_0016f6a3,*(undefined8 *)(lVar4 + 8),uVar5);
      lVar7 = -lVar7;
      if (iVar3 != 0) {
        lVar7 = (long)iVar3;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + -0x18;
      lVar4 = lVar4 + 0x18;
    } while ((char)((0 < lVar7) - (lVar7 < 0)) == '\x01');
    if (0 < lVar7 == lVar7 < 0) {
      return param_2 + uVar6 * 0x20;
    }
LAB_00214885:
    bVar9 = local_48 == 0;
    local_48 = local_48 + -1;
    if (bVar9) {
      return 0;
    }
    param_2 = *(long *)(param_2 + 0x278 + uVar6 * 8);
  } while( true );
}

