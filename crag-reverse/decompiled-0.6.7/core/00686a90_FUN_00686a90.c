// FUN_00686a90

void FUN_00686a90(ulong *param_1,long *param_2,undefined8 param_3,ulong param_4)

{
  ushort uVar1;
  ulong uVar2;
  code *pcVar3;
  undefined *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  if (param_2[8] == 0) {
    lVar8 = *param_2;
    lVar6 = param_2[2];
    uVar9 = param_2[3];
    *param_2 = 0;
    puVar4 = PTR_free_00713af8;
    if (lVar8 == 1) {
      lVar8 = param_2[1];
      if (param_2[1] == 0) {
        if (uVar9 == 0) {
          lVar8 = lVar6;
        }
        else {
          if ((uVar9 & 7) == 0) {
            uVar10 = uVar9;
          }
          else {
            uVar10 = 0;
            do {
              lVar6 = *(long *)(lVar6 + 0x278);
              uVar10 = uVar10 + 1;
            } while ((uVar9 & 7) != uVar10);
            uVar10 = uVar9 - uVar10;
          }
          lVar8 = lVar6;
          if (7 < uVar9) {
            do {
              lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *
                                                  )(lVar6 + 0x278) + 0x278) + 0x278) + 0x278) +
                                                  0x278) + 0x278) + 0x278) + 0x278);
              uVar10 = uVar10 - 8;
              lVar8 = lVar6;
            } while (uVar10 != 0);
          }
        }
      }
      lVar6 = *(long *)(lVar8 + 0x160);
      if (*(long *)(lVar8 + 0x160) == 0) {
        lVar11 = lVar8;
      }
      else {
        do {
          lVar11 = lVar6;
          (*(code *)puVar4)(lVar8);
          lVar6 = *(long *)(lVar11 + 0x160);
          lVar8 = lVar11;
        } while (*(long *)(lVar11 + 0x160) != 0);
      }
      (*(code *)PTR_free_00713af8)(lVar11);
    }
    *param_1 = 0;
    return;
  }
  param_2[8] = param_2[8] + -1;
  if ((int)*param_2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007107a8);
  }
  uVar9 = param_2[1];
  if (uVar9 == 0) {
    uVar9 = param_2[2];
    uVar10 = param_2[3];
    if (uVar10 != 0) {
      param_4 = uVar10;
      if ((uVar10 & 7) != 0) {
        uVar7 = 0;
        do {
          uVar9 = *(ulong *)(uVar9 + 0x278);
          uVar7 = uVar7 + 1;
        } while ((uVar10 & 7) != uVar7);
        param_4 = uVar10 - uVar7;
      }
      uVar7 = param_4;
      if (7 < uVar10) {
        do {
          uVar9 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(
                                                  uVar9 + 0x278) + 0x278) + 0x278) + 0x278) + 0x278)
                                                + 0x278) + 0x278) + 0x278);
          uVar7 = uVar7 - 8;
          param_4 = 0;
        } while (uVar7 != 0);
      }
    }
    *param_2 = 1;
    uVar7 = 0;
    uVar10 = 0;
    pcVar3 = (code *)PTR_free_00713af8;
    uVar2 = uVar9;
    if (*(short *)(uVar9 + 0x272) != 0) goto joined_r0x00686c81;
  }
  else {
    uVar10 = param_2[2];
    uVar7 = param_2[3];
    pcVar3 = (code *)PTR_free_00713af8;
    uVar2 = uVar9;
    if (uVar7 < *(ushort *)(uVar9 + 0x272)) goto joined_r0x00686c81;
  }
  do {
    uVar2 = *(ulong *)(uVar9 + 0x160);
    if (uVar2 == 0) {
      (*(code *)PTR_free_00713af8)();
                    /* try { // try from 00686dc9 to 00686dd4 has its CatchHandler @ 00686de3 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a78);
    }
    uVar10 = uVar10 + 1;
    uVar1 = *(ushort *)(uVar9 + 0x270);
    uVar7 = (ulong)uVar1;
    (*pcVar3)();
    uVar9 = uVar2;
  } while (*(ushort *)(uVar2 + 0x272) <= uVar1);
joined_r0x00686c81:
  if (uVar10 == 0) {
    lVar8 = uVar7 + 1;
    param_4 = uVar2;
  }
  else {
    puVar5 = (ulong *)(uVar2 + uVar7 * 8 + 0x280);
    uVar9 = uVar10;
    if ((uVar10 & 7) != 0) {
      uVar9 = 0;
      do {
        param_4 = *puVar5;
        puVar5 = (ulong *)(param_4 + 0x278);
        uVar9 = uVar9 + 1;
      } while ((uVar10 & 7) != uVar9);
      uVar9 = uVar10 - uVar9;
    }
    lVar8 = 0;
    if (7 < uVar10) {
      do {
        lVar8 = 0;
        param_4 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*puVar5 +
                                                                                        0x278) +
                                                                              0x278) + 0x278) +
                                                          0x278) + 0x278) + 0x278) + 0x278);
        puVar5 = (ulong *)(param_4 + 0x278);
        uVar9 = uVar9 - 8;
      } while (uVar9 != 0);
    }
  }
  param_2[1] = param_4;
  param_2[2] = 0;
  param_2[3] = lVar8;
  *param_1 = uVar2;
  param_1[1] = uVar10;
  param_1[2] = uVar7;
  return;
}

