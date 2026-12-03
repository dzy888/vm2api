// FUN_00649cd0

long FUN_00649cd0(int *param_1)

{
  ushort *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    return 0;
  }
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -1;
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007104a0);
  }
  lVar2 = *(long *)(param_1 + 2);
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_1 + 4);
    uVar4 = *(ulong *)(param_1 + 6);
    if (uVar4 != 0) {
      uVar6 = uVar4;
      if ((uVar4 & 7) != 0) {
        uVar6 = 0;
        do {
          lVar2 = *(long *)(lVar2 + 0x278);
          uVar6 = uVar6 + 1;
        } while ((uVar4 & 7) != uVar6);
        uVar6 = uVar4 - uVar6;
      }
      if (7 < uVar4) {
        do {
          lVar2 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(
                                                  lVar2 + 0x278) + 0x278) + 0x278) + 0x278) + 0x278)
                                               + 0x278) + 0x278) + 0x278);
          uVar6 = uVar6 - 8;
        } while (uVar6 != 0);
      }
    }
    param_1[0] = 1;
    param_1[1] = 0;
    *(long *)(param_1 + 2) = lVar2;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    uVar6 = 0;
    uVar4 = 0;
    if (*(short *)(lVar2 + 0x272) != 0) goto LAB_00649d0b;
  }
  else {
    uVar4 = *(ulong *)(param_1 + 4);
    uVar6 = *(ulong *)(param_1 + 6);
    if (uVar6 < *(ushort *)(lVar2 + 0x272)) {
LAB_00649d0b:
      lVar3 = lVar2;
      goto LAB_00649df6;
    }
  }
  do {
    lVar3 = *(long *)(lVar2 + 0x160);
    if (lVar3 == 0) {
                    /* try { // try from 00649ed3 to 00649ede has its CatchHandler @ 00649eed */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
    }
    uVar4 = uVar4 + 1;
    puVar1 = (ushort *)(lVar2 + 0x270);
    uVar6 = (ulong)*puVar1;
    lVar2 = lVar3;
  } while (*(ushort *)(lVar3 + 0x272) <= *puVar1);
LAB_00649df6:
  lVar2 = lVar3;
  if (uVar4 == 0) {
    lVar5 = uVar6 + 1;
  }
  else {
    plVar7 = (long *)(lVar3 + uVar6 * 8 + 0x280);
    uVar8 = uVar4;
    if ((uVar4 & 7) != 0) {
      uVar8 = 0;
      do {
        lVar2 = *plVar7;
        plVar7 = (long *)(lVar2 + 0x278);
        uVar8 = uVar8 + 1;
      } while ((uVar4 & 7) != uVar8);
      uVar8 = uVar4 - uVar8;
    }
    if (uVar4 < 8) {
      lVar5 = 0;
    }
    else {
      lVar5 = 0;
      do {
        lVar2 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*plVar7 +
                                                                                     0x278) + 0x278)
                                                                 + 0x278) + 0x278) + 0x278) + 0x278)
                         + 0x278);
        plVar7 = (long *)(lVar2 + 0x278);
        uVar8 = uVar8 - 8;
      } while (uVar8 != 0);
    }
  }
  *(long *)(param_1 + 2) = lVar2;
  param_1[4] = 0;
  param_1[5] = 0;
  *(long *)(param_1 + 6) = lVar5;
  return lVar3 + uVar6 * 0x18 + 0x168;
}

