// FUN_00555a00

void FUN_00555a00(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  ushort uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  
  if (param_2[8] == 0) {
    lVar7 = *param_2;
    plVar5 = (long *)param_2[2];
    uVar12 = param_2[3];
    *param_2 = 0;
    puVar4 = PTR_free_00713af8;
    if (lVar7 == 1) {
      plVar9 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        if (uVar12 == 0) {
          plVar9 = plVar5;
        }
        else {
          if ((uVar12 & 7) == 0) {
            uVar8 = uVar12;
          }
          else {
            uVar8 = 0;
            do {
              plVar5 = (long *)plVar5[0x44];
              uVar8 = uVar8 + 1;
            } while ((uVar12 & 7) != uVar8);
            uVar8 = uVar12 - uVar8;
          }
          plVar9 = plVar5;
          if (7 < uVar12) {
            do {
              plVar5 = *(long **)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(plVar5
                                                  [0x44] + 0x220) + 0x220) + 0x220) + 0x220) + 0x220
                                                  ) + 0x220) + 0x220);
              uVar8 = uVar8 - 8;
              plVar9 = plVar5;
            } while (uVar8 != 0);
          }
        }
      }
      plVar5 = (long *)*plVar9;
      if ((long *)*plVar9 == (long *)0x0) {
        plVar13 = plVar9;
      }
      else {
        do {
          plVar13 = plVar5;
          (*(code *)puVar4)(plVar9);
          plVar5 = (long *)*plVar13;
          plVar9 = plVar13;
        } while ((long *)*plVar13 != (long *)0x0);
      }
      (*(code *)PTR_free_00713af8)(plVar13);
    }
    *param_1 = 0;
    return;
  }
  param_2[8] = param_2[8] + -1;
  if ((int)*param_2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007107a8);
  }
  puVar10 = (undefined8 *)param_2[1];
  if (puVar10 == (undefined8 *)0x0) {
    puVar10 = (undefined8 *)param_2[2];
    puVar2 = (undefined8 *)param_2[3];
    if (puVar2 != (undefined8 *)0x0) {
      param_4 = puVar2;
      if (((ulong)puVar2 & 7) != 0) {
        uVar12 = 0;
        do {
          puVar10 = (undefined8 *)puVar10[0x44];
          uVar12 = uVar12 + 1;
        } while (((ulong)puVar2 & 7) != uVar12);
        param_4 = (undefined8 *)((long)puVar2 - uVar12);
      }
      puVar6 = param_4;
      if (&DAT_00000007 < puVar2) {
        do {
          puVar10 = *(undefined8 **)
                     (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(puVar10[0x44] +
                                                                                 0x220) + 0x220) +
                                                             0x220) + 0x220) + 0x220) + 0x220) +
                     0x220);
          puVar6 = puVar6 + -1;
          param_4 = (undefined8 *)0x0;
        } while (puVar6 != (undefined8 *)0x0);
      }
    }
    *param_2 = 1;
    uVar8 = 0;
    uVar12 = 0;
    pcVar3 = (code *)PTR_free_00713af8;
    puVar2 = puVar10;
    if (*(short *)((long)puVar10 + 0x21a) != 0) goto joined_r0x00555bed;
  }
  else {
    uVar12 = param_2[2];
    uVar8 = param_2[3];
    pcVar3 = (code *)PTR_free_00713af8;
    puVar2 = puVar10;
    if (uVar8 < *(ushort *)((long)puVar10 + 0x21a)) goto joined_r0x00555bed;
  }
  do {
    puVar2 = (undefined8 *)*puVar10;
    if (puVar2 == (undefined8 *)0x0) {
      (*(code *)PTR_free_00713af8)();
                    /* try { // try from 00555d39 to 00555d44 has its CatchHandler @ 00555d53 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a78);
    }
    uVar12 = uVar12 + 1;
    uVar1 = *(ushort *)(puVar10 + 0x43);
    uVar8 = (ulong)uVar1;
    (*pcVar3)();
    puVar10 = puVar2;
  } while (*(ushort *)((long)puVar2 + 0x21a) <= uVar1);
joined_r0x00555bed:
  if (uVar12 == 0) {
    lVar7 = uVar8 + 1;
    param_4 = puVar2;
  }
  else {
    plVar5 = puVar2 + uVar8 + 0x45;
    uVar11 = uVar12;
    if ((uVar12 & 7) != 0) {
      uVar11 = 0;
      do {
        param_4 = (undefined8 *)*plVar5;
        plVar5 = param_4 + 0x44;
        uVar11 = uVar11 + 1;
      } while ((uVar12 & 7) != uVar11);
      uVar11 = uVar12 - uVar11;
    }
    lVar7 = 0;
    if (7 < uVar12) {
      do {
        lVar7 = 0;
        param_4 = *(undefined8 **)
                   (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*plVar5 + 0x220) +
                                                                     0x220) + 0x220) + 0x220) +
                                       0x220) + 0x220) + 0x220);
        plVar5 = param_4 + 0x44;
        uVar11 = uVar11 - 8;
      } while (uVar11 != 0);
    }
  }
  param_2[1] = (long)param_4;
  param_2[2] = 0;
  param_2[3] = lVar7;
  *param_1 = puVar2;
  param_1[1] = uVar12;
  param_1[2] = uVar8;
  return;
}

