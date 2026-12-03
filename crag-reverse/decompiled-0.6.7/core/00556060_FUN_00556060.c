// FUN_00556060

void FUN_00556060(long *param_1,char *param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  long local_68;
  long local_50;
  long local_48;
  
  if ((*param_2 == '\x05') && (local_68 = *(long *)(param_2 + 8), local_68 != 0)) {
    local_50 = *(long *)(param_2 + 0x10);
    uVar2 = *param_3;
    uVar3 = param_3[1];
    lVar11 = local_68;
    local_48 = local_50;
    do {
      uVar8 = (ulong)*(ushort *)(lVar11 + 0x272);
      lVar10 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
      uVar13 = 0xffffffffffffffff;
      lVar6 = lVar11 + 0x168;
      do {
        if (lVar10 == 0) goto LAB_00556135;
        uVar4 = *(ulong *)(lVar6 + 0x10);
        uVar9 = uVar4;
        if (uVar3 < uVar4) {
          uVar9 = uVar3;
        }
        iVar5 = (*(code *)PTR_memcmp_00713af0)(uVar2,*(undefined8 *)(lVar6 + 8),uVar9);
        lVar12 = uVar3 - uVar4;
        if (iVar5 != 0) {
          lVar12 = (long)iVar5;
        }
        uVar13 = uVar13 + 1;
        lVar10 = lVar10 + -0x18;
        lVar6 = lVar6 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      uVar8 = uVar13;
      if (0 < lVar12 == lVar12 < 0) {
        pcVar7 = (char *)(lVar11 + uVar13 * 0x20);
        cVar1 = *pcVar7;
        goto joined_r0x00556170;
      }
LAB_00556135:
      bVar14 = local_48 == 0;
      local_48 = local_48 + -1;
      if (bVar14) goto LAB_00556191;
      lVar11 = *(long *)(lVar11 + 0x278 + uVar8 * 8);
    } while( true );
  }
LAB_0055626a:
  lVar10 = 1;
  lVar11 = 0;
LAB_0055626d:
  *param_1 = lVar11;
  param_1[1] = lVar10;
  param_1[2] = lVar11;
  return;
LAB_00556191:
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  while( true ) {
    uVar8 = (ulong)*(ushort *)(local_68 + 0x272);
    lVar11 = (ulong)((uint)*(ushort *)(local_68 + 0x272) * 8) * 3;
    uVar13 = 0xffffffffffffffff;
    lVar10 = local_68 + 0x168;
    do {
      if (lVar11 == 0) goto LAB_00556224;
      uVar4 = *(ulong *)(lVar10 + 0x10);
      uVar9 = uVar4;
      if (uVar3 < uVar4) {
        uVar9 = uVar3;
      }
      iVar5 = (*(code *)PTR_memcmp_00713af0)(uVar2,*(undefined8 *)(lVar10 + 8),uVar9);
      lVar6 = uVar3 - uVar4;
      if (iVar5 != 0) {
        lVar6 = (long)iVar5;
      }
      uVar13 = uVar13 + 1;
      lVar11 = lVar11 + -0x18;
      lVar10 = lVar10 + 0x18;
    } while ((char)((0 < lVar6) - (lVar6 < 0)) == '\x01');
    uVar8 = uVar13;
    if (0 < lVar6 == lVar6 < 0) break;
LAB_00556224:
    bVar14 = local_50 == 0;
    local_50 = local_50 + -1;
    if (bVar14) goto LAB_005562bd;
    local_68 = *(long *)(local_68 + 0x278 + uVar8 * 8);
  }
  pcVar7 = (char *)(local_68 + uVar13 * 0x20);
  cVar1 = *pcVar7;
joined_r0x00556170:
  if (cVar1 != '\x03') goto LAB_0055626a;
  auVar15 = FUN_00212ad0(*(undefined8 *)(pcVar7 + 0x10),*(undefined8 *)(pcVar7 + 0x18));
  lVar11 = auVar15._8_8_;
  if (-1 < lVar11) goto LAB_00556287;
  FUN_006517d0();
  goto LAB_00556191;
LAB_00556287:
  if (lVar11 == 0) {
LAB_005562bd:
    lVar11 = 0;
    lVar10 = 1;
  }
  else {
    lVar10 = FUN_0064f820(lVar11,1);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar10,auVar15._0_8_,lVar11);
  }
  goto LAB_0055626d;
}

