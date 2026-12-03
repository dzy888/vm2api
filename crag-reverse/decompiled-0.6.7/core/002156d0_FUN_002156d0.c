// FUN_002156d0

undefined1  [16] FUN_002156d0(long param_1,ulong param_2,char *param_3)

{
  long *plVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong extraout_RDX;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  bool bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long local_48;
  
  puVar2 = PTR_memcmp_00713af0;
  if (param_1 != 0) {
LAB_002156de:
    auVar14._8_8_ = param_2;
    auVar14._0_8_ = param_1;
    return auVar14;
  }
  if (*param_3 != '\x04') {
LAB_00215806:
    auVar15._8_8_ = 0;
    auVar15._0_8_ = param_2;
    return auVar15 << 0x40;
  }
  param_1 = 0;
  if (*(long *)(param_3 + 0x18) == 0) goto LAB_00215806;
  lVar10 = *(long *)(param_3 + 0x18) * 0x20;
  pcVar11 = (char *)(*(long *)(param_3 + 0x10) + lVar10 + -0x20);
  if (pcVar11 == (char *)0x0) goto LAB_002156de;
  if (*pcVar11 == '\x05') {
    lVar10 = *(long *)(param_3 + 0x10) + lVar10;
    uVar8 = *(ulong *)(lVar10 + -0x18);
    param_2 = uVar8;
    if (uVar8 != 0) {
      local_48 = *(long *)(lVar10 + -0x10);
      while( true ) {
        uVar6 = (ulong)*(ushort *)(uVar8 + 0x272);
        lVar10 = (ulong)((uint)*(ushort *)(uVar8 + 0x272) * 8) * 3;
        uVar9 = 0xffffffffffffffff;
        lVar4 = uVar8 + 0x168;
        do {
          if (lVar10 == 0) goto LAB_002157d9;
          uVar7 = *(ulong *)(lVar4 + 0x10);
          lVar12 = uVar7 - 4;
          if (3 < uVar7) {
            uVar7 = 4;
          }
          iVar3 = (*(code *)puVar2)(&DAT_00158b48,*(undefined8 *)(lVar4 + 8),uVar7);
          lVar12 = -lVar12;
          if (iVar3 != 0) {
            lVar12 = (long)iVar3;
          }
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + -0x18;
          lVar4 = lVar4 + 0x18;
        } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
        uVar6 = uVar9;
        if (0 < lVar12 == lVar12 < 0) break;
LAB_002157d9:
        bVar13 = local_48 == 0;
        local_48 = local_48 + -1;
        uVar5 = 0;
        if (bVar13) goto LAB_00215882;
        uVar8 = *(ulong *)(uVar8 + 0x278 + uVar6 * 8);
      }
      param_2 = extraout_RDX;
      if (*(char *)(uVar8 + uVar9 * 0x20) != '\x03') goto LAB_00215880;
      lVar10 = uVar8 + uVar9 * 0x20;
      plVar1 = *(long **)(lVar10 + 0x10);
      lVar10 = *(long *)(lVar10 + 0x18);
      if (lVar10 == 4) {
        param_2 = extraout_RDX;
        if ((int)*plVar1 != 0x74786574) goto LAB_00215880;
      }
      else {
        param_2 = extraout_RDX;
        if ((lVar10 != 10) ||
           (param_2 = extraout_RDX, (short)plVar1[1] != 0x7478 || *plVar1 != 0x65745f7475706e69))
        goto LAB_00215880;
      }
      auVar15 = FUN_0068b710("text",4,pcVar11);
      pcVar11 = auVar15._0_8_;
      param_2 = auVar15._8_8_;
      if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x03')) goto LAB_00215880;
      uVar5 = *(undefined8 *)(pcVar11 + 0x10);
      uVar8 = *(ulong *)(pcVar11 + 0x18);
      goto LAB_00215882;
    }
  }
LAB_00215880:
  uVar8 = param_2;
  uVar5 = 0;
LAB_00215882:
  auVar16._8_8_ = uVar8;
  auVar16._0_8_ = uVar5;
  return auVar16;
}

