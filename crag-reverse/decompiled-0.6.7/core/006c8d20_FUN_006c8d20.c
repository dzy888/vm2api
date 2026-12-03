// FUN_006c8d20

void FUN_006c8d20(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  ushort uVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  
  if (param_2[8] == 0) {
    lVar5 = *param_2;
    plVar3 = (long *)param_2[2];
    uVar11 = param_2[3];
    *param_2 = 0;
    puVar2 = PTR_free_00713af8;
    if (lVar5 == 1) {
      plVar7 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        if (uVar11 == 0) {
          plVar7 = plVar3;
        }
        else {
          if ((uVar11 & 7) == 0) {
            uVar6 = uVar11;
          }
          else {
            uVar6 = 0;
            do {
              plVar3 = (long *)plVar3[0x44];
              uVar6 = uVar6 + 1;
            } while ((uVar11 & 7) != uVar6);
            uVar6 = uVar11 - uVar6;
          }
          plVar7 = plVar3;
          if (7 < uVar11) {
            do {
              plVar3 = *(long **)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(plVar3
                                                  [0x44] + 0x220) + 0x220) + 0x220) + 0x220) + 0x220
                                                  ) + 0x220) + 0x220);
              uVar6 = uVar6 - 8;
              plVar7 = plVar3;
            } while (uVar6 != 0);
          }
        }
      }
      plVar3 = (long *)*plVar7;
      if ((long *)*plVar7 == (long *)0x0) {
        plVar12 = plVar7;
      }
      else {
        do {
          plVar12 = plVar3;
          (*(code *)puVar2)(plVar7);
          plVar3 = (long *)*plVar12;
          plVar7 = plVar12;
        } while ((long *)*plVar12 != (long *)0x0);
      }
      (*(code *)PTR_free_00713af8)(plVar12);
    }
    *param_1 = 0;
    return;
  }
  param_2[8] = param_2[8] + -1;
  if ((int)*param_2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007107a8);
  }
  puVar8 = (undefined8 *)param_2[1];
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)param_2[2];
    puVar9 = (undefined8 *)param_2[3];
    if (puVar9 != (undefined8 *)0x0) {
      param_4 = puVar9;
      if (((ulong)puVar9 & 7) != 0) {
        uVar11 = 0;
        do {
          puVar8 = (undefined8 *)puVar8[0x44];
          uVar11 = uVar11 + 1;
        } while (((ulong)puVar9 & 7) != uVar11);
        param_4 = (undefined8 *)((long)puVar9 - uVar11);
      }
      puVar4 = param_4;
      if (&DAT_00000007 < puVar9) {
        do {
          puVar8 = *(undefined8 **)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(puVar8[0x44] +
                                                                                0x220) + 0x220) +
                                                            0x220) + 0x220) + 0x220) + 0x220) +
                    0x220);
          puVar4 = puVar4 + -1;
          param_4 = (undefined8 *)0x0;
        } while (puVar4 != (undefined8 *)0x0);
      }
    }
    *param_2 = 1;
    uVar6 = 0;
    uVar11 = 0;
    if (*(short *)((long)puVar8 + 0x21a) != 0) goto joined_r0x006c8f11;
  }
  else {
    uVar11 = param_2[2];
    uVar6 = param_2[3];
    if (uVar6 < *(ushort *)((long)puVar8 + 0x21a)) goto joined_r0x006c8f11;
  }
  puVar2 = PTR_free_00713af8;
  puVar9 = puVar8;
  do {
    puVar8 = (undefined8 *)*puVar9;
    if (puVar8 == (undefined8 *)0x0) {
      (*(code *)PTR_free_00713af8)();
                    /* try { // try from 006c9059 to 006c9064 has its CatchHandler @ 006c9073 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a78);
    }
    uVar11 = uVar11 + 1;
    uVar1 = *(ushort *)(puVar9 + 0x43);
    uVar6 = (ulong)uVar1;
    (*(code *)puVar2)();
    puVar9 = puVar8;
  } while (*(ushort *)((long)puVar8 + 0x21a) <= uVar1);
joined_r0x006c8f11:
  if (uVar11 == 0) {
    lVar5 = uVar6 + 1;
    param_4 = puVar8;
  }
  else {
    plVar3 = puVar8 + uVar6 + 0x45;
    uVar10 = uVar11;
    if ((uVar11 & 7) != 0) {
      uVar10 = 0;
      do {
        param_4 = (undefined8 *)*plVar3;
        plVar3 = param_4 + 0x44;
        uVar10 = uVar10 + 1;
      } while ((uVar11 & 7) != uVar10);
      uVar10 = uVar11 - uVar10;
    }
    lVar5 = 0;
    if (7 < uVar11) {
      do {
        lVar5 = 0;
        param_4 = *(undefined8 **)
                   (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*plVar3 + 0x220) +
                                                                     0x220) + 0x220) + 0x220) +
                                       0x220) + 0x220) + 0x220);
        plVar3 = param_4 + 0x44;
        uVar10 = uVar10 - 8;
      } while (uVar10 != 0);
    }
  }
  param_2[1] = (long)param_4;
  param_2[2] = 0;
  param_2[3] = lVar5;
  *param_1 = puVar8;
  param_1[1] = uVar11;
  param_1[2] = uVar6;
  return;
}

