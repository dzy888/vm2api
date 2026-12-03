// FUN_006b37b0

void FUN_006b37b0(ulong *param_1,long *param_2,undefined8 param_3,ulong param_4)

{
  ushort uVar1;
  undefined *puVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  if (param_2[8] == 0) {
    lVar6 = *param_2;
    lVar4 = param_2[2];
    uVar7 = param_2[3];
    *param_2 = 0;
    puVar2 = PTR_free_00713af8;
    if (lVar6 == 1) {
      lVar6 = param_2[1];
      if (param_2[1] == 0) {
        if (uVar7 == 0) {
          lVar6 = lVar4;
        }
        else {
          if ((uVar7 & 7) == 0) {
            uVar9 = uVar7;
          }
          else {
            uVar9 = 0;
            do {
              lVar4 = *(long *)(lVar4 + 0x118);
              uVar9 = uVar9 + 1;
            } while ((uVar7 & 7) != uVar9);
            uVar9 = uVar7 - uVar9;
          }
          lVar6 = lVar4;
          if (7 < uVar7) {
            do {
              lVar4 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *
                                                  )(lVar4 + 0x118) + 0x118) + 0x118) + 0x118) +
                                                  0x118) + 0x118) + 0x118) + 0x118);
              uVar9 = uVar9 - 8;
              lVar6 = lVar4;
            } while (uVar9 != 0);
          }
        }
      }
      lVar4 = *(long *)(lVar6 + 0xb0);
      if (*(long *)(lVar6 + 0xb0) == 0) {
        lVar10 = lVar6;
      }
      else {
        do {
          lVar10 = lVar4;
          (*(code *)puVar2)(lVar6);
          lVar4 = *(long *)(lVar10 + 0xb0);
          lVar6 = lVar10;
        } while (*(long *)(lVar10 + 0xb0) != 0);
      }
      (*(code *)PTR_free_00713af8)(lVar10);
    }
    *param_1 = 0;
    return;
  }
  param_2[8] = param_2[8] + -1;
  if ((int)*param_2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007107a8);
  }
  uVar7 = param_2[1];
  if (uVar7 == 0) {
    uVar7 = param_2[2];
    uVar9 = param_2[3];
    if (uVar9 != 0) {
      param_4 = uVar9;
      if ((uVar9 & 7) != 0) {
        uVar5 = 0;
        do {
          uVar7 = *(ulong *)(uVar7 + 0x118);
          uVar5 = uVar5 + 1;
        } while ((uVar9 & 7) != uVar5);
        param_4 = uVar9 - uVar5;
      }
      uVar5 = param_4;
      if (7 < uVar9) {
        do {
          uVar7 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(
                                                  uVar7 + 0x118) + 0x118) + 0x118) + 0x118) + 0x118)
                                                + 0x118) + 0x118) + 0x118);
          uVar5 = uVar5 - 8;
          param_4 = 0;
        } while (uVar5 != 0);
      }
    }
    *param_2 = 1;
    uVar5 = 0;
    uVar9 = 0;
    if (*(short *)(uVar7 + 0x112) != 0) goto joined_r0x006b39a5;
  }
  else {
    uVar9 = param_2[2];
    uVar5 = param_2[3];
    if (uVar5 < *(ushort *)(uVar7 + 0x112)) goto joined_r0x006b39a5;
  }
  puVar2 = PTR_free_00713af8;
  uVar8 = uVar7;
  do {
    uVar7 = *(ulong *)(uVar8 + 0xb0);
    if (uVar7 == 0) {
      (*(code *)PTR_free_00713af8)();
                    /* try { // try from 006b3ae9 to 006b3af4 has its CatchHandler @ 006b3b03 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a78);
    }
    uVar9 = uVar9 + 1;
    uVar1 = *(ushort *)(uVar8 + 0x110);
    uVar5 = (ulong)uVar1;
    (*(code *)puVar2)();
    uVar8 = uVar7;
  } while (*(ushort *)(uVar7 + 0x112) <= uVar1);
joined_r0x006b39a5:
  if (uVar9 == 0) {
    lVar6 = uVar5 + 1;
    param_4 = uVar7;
  }
  else {
    puVar3 = (ulong *)(uVar7 + uVar5 * 8 + 0x120);
    uVar8 = uVar9;
    if ((uVar9 & 7) != 0) {
      uVar8 = 0;
      do {
        param_4 = *puVar3;
        puVar3 = (ulong *)(param_4 + 0x118);
        uVar8 = uVar8 + 1;
      } while ((uVar9 & 7) != uVar8);
      uVar8 = uVar9 - uVar8;
    }
    lVar6 = 0;
    if (7 < uVar9) {
      do {
        lVar6 = 0;
        param_4 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*puVar3 +
                                                                                        0x118) +
                                                                              0x118) + 0x118) +
                                                          0x118) + 0x118) + 0x118) + 0x118);
        puVar3 = (ulong *)(param_4 + 0x118);
        uVar8 = uVar8 - 8;
      } while (uVar8 != 0);
    }
  }
  param_2[1] = param_4;
  param_2[2] = 0;
  param_2[3] = lVar6;
  *param_1 = uVar7;
  param_1[1] = uVar9;
  param_1[2] = uVar5;
  return;
}

