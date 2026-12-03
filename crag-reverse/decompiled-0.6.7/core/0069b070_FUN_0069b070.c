// FUN_0069b070

long FUN_0069b070(long param_1)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (*(long *)(param_1 + 0x30) == 0) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x30) * 0x40 + lVar4;
  do {
    if (*(int *)(lVar4 + 4) == 7) {
      uVar9 = *(ulong *)(lVar4 + 0x20);
      if (uVar9 == 0) {
        puVar1 = (uint *)0x1;
        uVar7 = *(ulong *)(lVar4 + 0x30);
      }
      else {
        uVar7 = *(ulong *)(lVar4 + 0x18);
        if (*(ulong *)(param_1 + 0x20) - uVar7 < uVar9 || *(ulong *)(param_1 + 0x20) < uVar7)
        goto LAB_0069b0b0;
        puVar1 = (uint *)(uVar7 + *(long *)(param_1 + 0x18));
        uVar7 = *(ulong *)(lVar4 + 0x30);
      }
      lVar3 = 4;
      if (((uVar7 < 5) || (lVar3 = 8, uVar7 == 8)) && (0xb < uVar9)) {
        while (uVar7 = (ulong)*puVar1, uVar7 <= uVar9 - 0xc) {
          uVar10 = lVar3 + 0xb + uVar7 & -lVar3;
          if ((uVar9 < uVar10) || (uVar9 - uVar10 < (ulong)puVar1[1])) break;
          uVar6 = lVar3 + -1 + uVar10 + (ulong)puVar1[1] & -lVar3;
          puVar5 = (uint *)((long)puVar1 + uVar6);
          uVar11 = uVar9 - uVar6;
          if (uVar9 < uVar6) {
            puVar5 = (uint *)0x1;
            uVar11 = 0;
          }
          do {
            uVar8 = uVar7;
            if (uVar8 == 0) goto LAB_0069b1d0;
            uVar7 = uVar8 - 1;
          } while (*(char *)((long)puVar1 + uVar8 + 0xb) == '\0');
          if (((uVar8 == 3) && (*(char *)((long)puVar1 + 0xe) == 'U' && (short)puVar1[3] == 0x4e47))
             && (puVar1[2] == 3)) {
            return (long)puVar1 + uVar10;
          }
LAB_0069b1d0:
          if ((uVar9 <= uVar6) || (puVar1 = puVar5, uVar9 = uVar11, uVar11 < 0xc)) break;
        }
      }
    }
LAB_0069b0b0:
    lVar4 = lVar4 + 0x40;
    if (lVar4 == lVar2) {
      return 0;
    }
  } while( true );
}

