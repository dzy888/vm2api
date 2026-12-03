// FUN_00286790

void FUN_00286790(long param_1)

{
  undefined8 *puVar1;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1 + 0x40;
  local_20 = param_1 + 0x10;
  local_18 = param_1 + 0x18;
                    /* try { // try from 002867be to 002867c7 has its CatchHandler @ 00286873 */
  FUN_006d99e0(&local_30);
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 002867d5 to 002867d7 has its CatchHandler @ 0028686e */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  }
  if (*(char *)(param_1 + 0x150) == '\x03') {
    if (*(char *)(param_1 + 0x148) == '\x03') {
      if ((*(byte *)(param_1 + 0xd1) < 2) && (*(long *)(param_1 + 0xb0) != 0)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa8));
      }
      if ((*(byte *)(param_1 + 0xa1) < 2) && (*(long *)(param_1 + 0x80) != 0)) {
        puVar1 = (undefined8 *)(param_1 + 0x78);
LAB_00286856:
        (*(code *)PTR_free_00713af8)(*puVar1);
        return;
      }
    }
    else if (*(char *)(param_1 + 0x148) == '\0') {
      if (*(long *)(param_1 + 0xf0) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe8));
      }
      if (*(long *)(param_1 + 0x120) != 0) {
        puVar1 = (undefined8 *)(param_1 + 0x118);
        goto LAB_00286856;
      }
    }
  }
  return;
}

