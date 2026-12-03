// FUN_0027cd20

void FUN_0027cd20(long param_1)

{
  uint uVar1;
  long *plVar2;
  undefined *puVar3;
  
  puVar3 = PTR_kill_00713b18;
  uVar1 = *(uint *)(param_1 + 0x268);
  if (1 < uVar1) {
    (*(code *)PTR_kill_00713b18)(-uVar1,9);
    (*(code *)puVar3)(uVar1,9);
  }
  if (*(long *)(param_1 + 0x1a8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (*(long *)(param_1 + 0x1c0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1c8));
  }
  if (*(long *)(param_1 + 0x1d8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1e0));
  }
  if (*(long *)(param_1 + 0x1f0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1f8));
  }
  if (*(long *)(param_1 + 0x208) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x210));
  }
  if (*(long *)(param_1 + 0x220) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x228));
  }
  if (*(long *)(param_1 + 0x238) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x240));
  }
  plVar2 = *(long **)(param_1 + 0x260);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0027ce04 to 0027ce08 has its CatchHandler @ 0027ce32 */
    FUN_00553e70(*(undefined8 *)(param_1 + 0x260));
  }
                    /* try { // try from 0027ce09 to 0027ce10 has its CatchHandler @ 0027ce3f */
  FUN_00281630(param_1);
  if (*(int *)(param_1 + 0xa8) == -1) {
    return;
  }
  FUN_0027bdf0(param_1 + 0xa8);
  return;
}

