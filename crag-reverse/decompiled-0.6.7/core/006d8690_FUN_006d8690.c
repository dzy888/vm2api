// FUN_006d8690

void FUN_006d8690(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 006d869e to 006d86a7 has its CatchHandler @ 006d871e */
  FUN_006d8750(param_1 + 0x80,0x3f);
  if (*(long *)(param_1 + 0xb0) != 0) {
                    /* try { // try from 006d86bb to 006d86bd has its CatchHandler @ 006d86fe */
    (**(code **)(*(long *)(param_1 + 0xb0) + 0x18))(*(undefined8 *)(param_1 + 0xb8));
  }
  if (*(long *)(param_1 + 0xc0) != 0) {
                    /* try { // try from 006d86d1 to 006d86d3 has its CatchHandler @ 006d86f9 */
    (**(code **)(*(long *)(param_1 + 0xc0) + 0x18))(*(undefined8 *)(param_1 + 200));
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

