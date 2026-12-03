// FUN_006df690

long FUN_006df690(long param_1)

{
  ushort uVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  bool bVar12;
  
  *(undefined1 *)(param_1 + 0x78) = 1;
  puVar10 = *(undefined8 **)(param_1 + 0x60);
  uVar6 = *(ulong *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = 0;
  bVar12 = puVar10 != (undefined8 *)0x0;
  lVar11 = 0;
  if (bVar12) {
    lVar11 = *(long *)(param_1 + 0x70);
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  puVar3 = PTR_free_00713af8;
  puVar7 = (undefined8 *)0x0;
  do {
    if (lVar11 == 0) {
      if (bVar12) {
        if ((puVar7 == (undefined8 *)0x0) && (puVar7 = puVar10, uVar6 != 0)) {
          uVar5 = uVar6;
          if ((uVar6 & 7) != 0) {
            uVar5 = 0;
            do {
              puVar10 = (undefined8 *)puVar10[0x44];
              uVar5 = uVar5 + 1;
            } while ((uVar6 & 7) != uVar5);
            uVar5 = uVar6 - uVar5;
            puVar7 = puVar10;
          }
          if (7 < uVar6) {
            do {
              puVar7 = *(undefined8 **)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(puVar7[0x44] +
                                                                                    0x220) + 0x220)
                                                                + 0x220) + 0x220) + 0x220) + 0x220)
                        + 0x220);
              uVar5 = uVar5 - 8;
            } while (uVar5 != 0);
          }
        }
        puVar10 = (undefined8 *)*puVar7;
        if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
          puVar8 = puVar7;
        }
        else {
          do {
            puVar8 = puVar10;
            (*(code *)puVar3)(puVar7);
            puVar10 = (undefined8 *)*puVar8;
            puVar7 = puVar8;
          } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
        }
        (*(code *)PTR_free_00713af8)(puVar8);
      }
      return param_1;
    }
    if (!bVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007107a8);
    }
    if (puVar7 == (undefined8 *)0x0) {
      if (uVar6 != 0) {
        uVar5 = uVar6;
        if ((uVar6 & 7) != 0) {
          uVar5 = 0;
          do {
            puVar10 = (undefined8 *)puVar10[0x44];
            uVar5 = uVar5 + 1;
          } while ((uVar6 & 7) != uVar5);
          uVar5 = uVar6 - uVar5;
        }
        if (7 < uVar6) {
          do {
            puVar10 = *(undefined8 **)
                       (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(puVar10[0x44] +
                                                                                   0x220) + 0x220) +
                                                               0x220) + 0x220) + 0x220) + 0x220) +
                       0x220);
            uVar5 = uVar5 - 8;
          } while (uVar5 != 0);
        }
      }
      uVar6 = 0;
      puVar9 = (undefined8 *)0x0;
      puVar8 = puVar10;
      puVar7 = puVar10;
      if (*(short *)((long)puVar10 + 0x21a) == 0) goto LAB_006df7d0;
LAB_006df708:
      uVar5 = uVar6;
    }
    else {
      puVar8 = puVar7;
      puVar9 = puVar10;
      if (uVar6 < *(ushort *)((long)puVar7 + 0x21a)) goto LAB_006df708;
LAB_006df7d0:
      do {
        puVar8 = (undefined8 *)*puVar7;
        if (puVar8 == (undefined8 *)0x0) {
          (*(code *)PTR_free_00713af8)();
                    /* try { // try from 006dfa19 to 006dfa24 has its CatchHandler @ 006dfa33 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a78);
        }
        puVar9 = (undefined8 *)((long)puVar9 + 1);
        uVar1 = *(ushort *)(puVar7 + 0x43);
        uVar5 = (ulong)uVar1;
        (*(code *)puVar3)();
        puVar7 = puVar8;
      } while (*(ushort *)((long)puVar8 + 0x21a) <= uVar1);
    }
    puVar7 = puVar8;
    if (puVar9 == (undefined8 *)0x0) {
      uVar6 = uVar5 + 1;
      lVar2 = puVar8[uVar5 * 3 + 1];
    }
    else {
      plVar4 = puVar8 + uVar5 + 0x45;
      puVar10 = puVar9;
      if (((ulong)puVar9 & 7) != 0) {
        uVar6 = 0;
        do {
          puVar7 = (undefined8 *)*plVar4;
          plVar4 = puVar7 + 0x44;
          uVar6 = uVar6 + 1;
        } while (((ulong)puVar9 & 7) != uVar6);
        puVar10 = (undefined8 *)((long)puVar9 - uVar6);
      }
      if (&DAT_00000007 < puVar9) {
        do {
          puVar7 = *(undefined8 **)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*plVar4 + 0x220) +
                                                                      0x220) + 0x220) + 0x220) +
                                        0x220) + 0x220) + 0x220);
          plVar4 = puVar7 + 0x44;
          puVar10 = puVar10 + -1;
        } while (puVar10 != (undefined8 *)0x0);
      }
      uVar6 = 0;
      lVar2 = puVar8[uVar5 * 3 + 1];
    }
    if (lVar2 != 0) {
      (*(code *)puVar3)(puVar8[uVar5 * 3 + 2]);
    }
    lVar11 = lVar11 + -1;
    bVar12 = true;
    puVar10 = (undefined8 *)0x0;
    if (0 < (long)puVar8[uVar5 * 3 + 0x22]) {
      (*(code *)puVar3)((puVar8 + uVar5 * 3 + 0x22)[1]);
      puVar10 = (undefined8 *)0x0;
    }
  } while( true );
}

