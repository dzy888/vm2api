// FUN_00248a30

void FUN_00248a30(int *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if (*param_1 == -1) {
    plVar1 = *(long **)(param_1 + 2);
    if (*plVar1 == 1) {
      uVar2 = plVar1[1];
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00248ad8 to 00248ada has its CatchHandler @ 00248aeb */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
    else if ((*plVar1 == 0) && (plVar1[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar1[1]);
    }
    (*(code *)PTR_free_00713af8)(plVar1);
    return;
  }
  if (*(long *)(param_1 + 0xc) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe));
  }
  if (0 < *(long *)(param_1 + 0x12)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x14));
  }
  if (0 < *(long *)(param_1 + 0x18)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1a));
  }
  if (0 < *(long *)(param_1 + 0x1e)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x20));
  }
  FUN_00281130(param_1 + 0x24);
  return;
}

