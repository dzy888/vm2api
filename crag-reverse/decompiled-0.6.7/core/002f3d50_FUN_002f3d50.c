// FUN_002f3d50

undefined8 FUN_002f3d50(long *param_1)

{
  char *pcVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  bool bVar14;
  
  pcVar3 = (char *)param_1[1];
  pcVar1 = (char *)*param_1;
LAB_002f3d65:
  while (pcVar5 = pcVar1, pcVar5 != pcVar3) {
    pcVar1 = pcVar5 + 0x20;
    *param_1 = (long)pcVar1;
    if ((*pcVar5 == '\x05') && (lVar6 = *(long *)(pcVar5 + 8), lVar6 != 0)) {
      lVar8 = *(long *)(pcVar5 + 0x10);
      lVar12 = lVar6;
      do {
        uVar2 = *(ushort *)(lVar12 + 0x272);
        lVar9 = (ulong)((uint)uVar2 * 8) * 3;
        uVar11 = 0xffffffffffffffff;
        lVar13 = lVar12 + 0x168;
        do {
          uVar7 = (ulong)uVar2;
          if (lVar9 == 0) goto joined_r0x002f3e49;
          uVar7 = *(ulong *)(lVar13 + 0x10);
          lVar10 = uVar7 - 0xc;
          if (0xb < uVar7) {
            uVar7 = 0xc;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016cabf,*(undefined8 *)(lVar13 + 8),uVar7);
          lVar10 = -lVar10;
          if (iVar4 != 0) {
            lVar10 = (long)iVar4;
          }
          uVar11 = uVar11 + 1;
          lVar9 = lVar9 + -0x18;
          lVar13 = lVar13 + 0x18;
        } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
        uVar7 = uVar11;
        if (0 < lVar10 == lVar10 < 0) goto LAB_002f3f2c;
joined_r0x002f3e49:
        if (lVar8 == 0) goto LAB_002f3e5d;
        lVar8 = lVar8 + -1;
        lVar12 = *(long *)(lVar12 + 0x278 + uVar7 * 8);
      } while( true );
    }
  }
LAB_002f3f2c:
  return CONCAT71((int7)((ulong)pcVar3 >> 8),pcVar5 != pcVar3);
LAB_002f3e5d:
  lVar8 = *(long *)(pcVar5 + 0x10);
  do {
    uVar2 = *(ushort *)(lVar6 + 0x272);
    lVar12 = (ulong)((uint)uVar2 * 8) * 3;
    uVar11 = 0xffffffffffffffff;
    lVar9 = lVar6 + 0x168;
    do {
      if (lVar12 == 0) {
        uVar11 = (ulong)uVar2;
        goto LAB_002f3f05;
      }
      uVar7 = *(ulong *)(lVar9 + 0x10);
      lVar13 = uVar7 - 0xd;
      if (0xc < uVar7) {
        uVar7 = 0xd;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c800,*(undefined8 *)(lVar9 + 8),uVar7);
      lVar13 = -lVar13;
      if (iVar4 != 0) {
        lVar13 = (long)iVar4;
      }
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + -0x18;
      lVar9 = lVar9 + 0x18;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    if (0 < lVar13 == lVar13 < 0) goto LAB_002f3f2c;
LAB_002f3f05:
    bVar14 = lVar8 == 0;
    lVar8 = lVar8 + -1;
    if (bVar14) break;
    lVar6 = *(long *)(lVar6 + 0x278 + uVar11 * 8);
  } while( true );
  goto LAB_002f3d65;
}

