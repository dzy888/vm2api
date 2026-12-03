// FUN_006281d0

void FUN_006281d0(long *param_1,long *param_2)

{
  ulong *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  puVar1 = (ulong *)param_2[4];
  plVar2 = (long *)param_2[1];
  plVar7 = (long *)*param_2;
  do {
    do {
      plVar9 = plVar7;
      if (plVar9 == plVar2) {
        plVar2 = (long *)param_2[3];
        plVar7 = (long *)param_2[2];
        goto joined_r0x006281fd;
      }
      plVar7 = plVar9 + 0x10b;
      *param_2 = (long)plVar7;
    } while (plVar9[0xf2] != -1);
    if (0x2ffffff < (ulong)plVar9[0x2b]) break;
    uVar3 = *puVar1;
    if ((int)plVar9[0xe] == 1) {
      auVar12._8_8_ = plVar9[0xf];
      auVar12._0_8_ = 1;
    }
    else {
      auVar12 = FUN_00616f50((int)plVar9[0x10a]);
    }
    uVar8 = auVar12._8_8_;
    if ((auVar12._0_8_ & 1) == 0) {
      uVar8 = plVar9[1];
    }
  } while (auVar12._0_8_ == 0 && *plVar9 == 0 || uVar8 < uVar3);
  goto LAB_006282dc;
  while( true ) {
    uVar3 = *puVar1;
    if ((int)plVar9[0xe] == 1) {
      auVar13._8_8_ = plVar9[0xf];
      auVar13._0_8_ = 1;
    }
    else {
      auVar13 = FUN_00616f50((int)plVar9[0x10a]);
    }
    uVar8 = auVar13._8_8_;
    if ((auVar13._0_8_ & 1) == 0) {
      uVar8 = plVar9[1];
    }
    if ((auVar13._0_8_ != 0 || *plVar9 != 0) && uVar3 <= uVar8) break;
joined_r0x006281fd:
    do {
      plVar9 = plVar7;
      if (plVar9 == plVar2) {
        *param_1 = -1;
        return;
      }
      plVar7 = plVar9 + 0x10b;
      param_2[2] = (long)plVar7;
    } while (plVar9[0xf2] != -1);
    if (0x2ffffff < (ulong)plVar9[0x2b]) break;
  }
LAB_006282dc:
  lVar4 = plVar9[0xc0];
  lVar10 = 1;
  lVar11 = 1;
  if (lVar4 != 0) {
    lVar5 = plVar9[0xbf];
    lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar11,lVar5,lVar4);
  }
  lVar5 = plVar9[0xcf];
  if (lVar5 != 0) {
    lVar6 = plVar9[0xce];
    lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (lVar10 == 0) {
                    /* try { // try from 00628390 to 0062839c has its CatchHandler @ 0062839f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar10,lVar6,lVar5);
  }
  lVar6 = plVar9[0x107];
  *param_1 = lVar4;
  param_1[1] = lVar11;
  param_1[2] = lVar4;
  param_1[3] = lVar5;
  param_1[4] = lVar10;
  param_1[5] = lVar5;
  param_1[6] = lVar6;
  return;
}

