// FUN_006b1960

void FUN_006b1960(long *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  bool bVar11;
  
  puVar2 = PTR_free_00713af8;
  lVar7 = param_1[2];
  if (lVar7 != 0) {
    lVar9 = param_1[1] + 0x10;
    do {
      if ((*(long *)(lVar9 + -0x10) != 0) && (*(long *)(lVar9 + -8) != 0)) {
        (*(code *)puVar2)();
      }
      lVar9 = lVar9 + 0x70;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)();
  }
  puVar2 = PTR_free_00713af8;
  uVar6 = param_1[3];
  bVar11 = uVar6 != 0;
  lVar7 = 0;
  if (bVar11) {
    lVar7 = param_1[5];
  }
  uVar4 = 0;
  uVar8 = param_1[4];
  do {
    if (lVar7 == 0) {
      if (bVar11) {
        if ((uVar4 == 0) && (uVar4 = uVar6, uVar8 != 0)) {
          uVar5 = uVar8;
          if ((uVar8 & 7) != 0) {
            uVar5 = 0;
            do {
              uVar6 = *(ulong *)(uVar6 + 0x538);
              uVar5 = uVar5 + 1;
            } while ((uVar8 & 7) != uVar5);
            uVar4 = uVar6;
            uVar5 = uVar8 - uVar5;
          }
          if (7 < uVar8) {
            do {
              uVar4 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long 
                                                  *)(uVar4 + 0x538) + 0x538) + 0x538) + 0x538) +
                                                  0x538) + 0x538) + 0x538) + 0x538);
              uVar5 = uVar5 - 8;
            } while (uVar5 != 0);
          }
        }
        uVar6 = *(ulong *)(uVar4 + 0x4d0);
        uVar8 = uVar4;
        if (*(ulong *)(uVar4 + 0x4d0) != 0) {
          do {
            uVar4 = uVar6;
            (*(code *)puVar2)(uVar8);
            uVar6 = *(ulong *)(uVar4 + 0x4d0);
            uVar8 = uVar4;
          } while (*(ulong *)(uVar4 + 0x4d0) != 0);
        }
        (*(code *)PTR_free_00713af8)(uVar4);
        return;
      }
      return;
    }
    if (!bVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007107a8);
    }
    if (uVar4 == 0) {
      if (uVar8 != 0) {
        uVar4 = uVar8;
        if ((uVar8 & 7) != 0) {
          uVar4 = 0;
          do {
            uVar6 = *(ulong *)(uVar6 + 0x538);
            uVar4 = uVar4 + 1;
          } while ((uVar8 & 7) != uVar4);
          uVar4 = uVar8 - uVar4;
        }
        if (7 < uVar8) {
          do {
            uVar6 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  (uVar6 + 0x538) + 0x538) + 0x538) + 0x538) + 0x538
                                                  ) + 0x538) + 0x538) + 0x538);
            uVar4 = uVar4 - 8;
          } while (uVar4 != 0);
        }
      }
      uVar8 = 0;
      uVar10 = 0;
      uVar5 = uVar6;
      uVar4 = uVar6;
      if (*(short *)(uVar6 + 0x532) == 0) goto LAB_006b1b90;
LAB_006b1a1b:
      uVar5 = uVar4;
      if (uVar10 != 0) goto LAB_006b1a2a;
LAB_006b1bc6:
      uVar10 = uVar8 + 1;
      uVar5 = uVar4;
    }
    else {
      uVar5 = uVar4;
      uVar10 = uVar6;
      if (uVar8 < *(ushort *)(uVar4 + 0x532)) goto LAB_006b1a1b;
LAB_006b1b90:
      do {
        uVar4 = *(ulong *)(uVar5 + 0x4d0);
        if (uVar4 == 0) {
          (*(code *)PTR_free_00713af8)();
                    /* try { // try from 006b1d09 to 006b1d14 has its CatchHandler @ 006b1d23 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a78);
        }
        uVar10 = uVar10 + 1;
        uVar1 = *(ushort *)(uVar5 + 0x530);
        uVar8 = (ulong)uVar1;
        (*(code *)puVar2)();
        uVar5 = uVar4;
      } while (*(ushort *)(uVar4 + 0x532) <= uVar1);
      if (uVar10 == 0) goto LAB_006b1bc6;
LAB_006b1a2a:
      puVar3 = (ulong *)(uVar8 * 8 + 0x540 + uVar5);
      uVar6 = uVar10;
      uVar4 = uVar5;
      if ((uVar10 & 7) != 0) {
        uVar6 = 0;
        do {
          uVar4 = *puVar3;
          puVar3 = (ulong *)(uVar4 + 0x538);
          uVar6 = uVar6 + 1;
        } while ((uVar10 & 7) != uVar6);
        uVar6 = uVar10 - uVar6;
      }
      if (7 < uVar10) {
        do {
          uVar4 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*puVar3 +
                                                                                        0x538) +
                                                                              0x538) + 0x538) +
                                                          0x538) + 0x538) + 0x538) + 0x538);
          puVar3 = (ulong *)(uVar4 + 0x538);
          uVar6 = uVar6 - 8;
        } while (uVar6 != 0);
      }
      uVar10 = 0;
    }
    lVar7 = lVar7 + -1;
    lVar9 = uVar8 * 0x70;
    bVar11 = true;
    uVar6 = 0;
    uVar8 = uVar10;
    if (*(long *)(uVar5 + lVar9) != 0) {
      lVar9 = uVar5 + lVar9;
      uVar6 = 0;
      if (*(long *)(lVar9 + 8) != 0) {
        (*(code *)puVar2)(*(undefined8 *)(lVar9 + 0x10));
        uVar6 = 0;
      }
    }
  } while( true );
}

