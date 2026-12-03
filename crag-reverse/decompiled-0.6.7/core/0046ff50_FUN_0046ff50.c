// FUN_0046ff50

undefined8 FUN_0046ff50(char *param_1,long param_2)

{
  ushort uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  long local_40;
  
  if (param_2 == 0) {
    return 0;
  }
  pcVar8 = param_1 + param_2 * 0x20;
  do {
    if ((*param_1 == '\x05') && (lVar7 = *(long *)(param_1 + 8), lVar7 != 0)) {
      local_40 = *(long *)(param_1 + 0x10);
      while( true ) {
        uVar1 = *(ushort *)(lVar7 + 0x272);
        lVar10 = (ulong)((uint)uVar1 * 8) * 3;
        uVar9 = 0xffffffffffffffff;
        lVar4 = lVar7 + 0x168;
        do {
          uVar5 = (ulong)uVar1;
          if (lVar10 == 0) goto joined_r0x00470072;
          uVar5 = *(ulong *)(lVar4 + 0x10);
          lVar6 = uVar5 - 4;
          if (3 < uVar5) {
            uVar5 = 4;
          }
          iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar4 + 8),uVar5);
          lVar6 = -lVar6;
          if (iVar3 != 0) {
            lVar6 = (long)iVar3;
          }
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + -0x18;
          lVar4 = lVar4 + 0x18;
        } while ((char)((0 < lVar6) - (lVar6 < 0)) == '\x01');
        uVar5 = uVar9;
        if (0 < lVar6 == lVar6 < 0) break;
joined_r0x00470072:
        if (local_40 == 0) goto LAB_004700e0;
        local_40 = local_40 + -1;
        lVar7 = *(long *)(lVar7 + 0x278 + uVar5 * 8);
      }
      if (*(char *)(lVar7 + uVar9 * 0x20) == '\x03') {
        lVar7 = lVar7 + uVar9 * 0x20;
        plVar2 = *(long **)(lVar7 + 0x10);
        lVar7 = *(long *)(lVar7 + 0x18);
        if (lVar7 == 0xc) {
          if ((int)plVar2[1] == 0x6c61766f && *plVar2 == 0x6d65725f6c6f6f74) {
            return 1;
          }
        }
        else if ((lVar7 == 0xd) &&
                (*(long *)((long)plVar2 + 5) == 0x6e6f697469646461 && *plVar2 == 0x6464615f6c6f6f74)
                ) {
          return 1;
        }
      }
    }
LAB_004700e0:
    param_1 = param_1 + 0x20;
    if (param_1 == pcVar8) {
      return 0;
    }
  } while( true );
}

