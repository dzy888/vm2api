// FUN_002837e0

void FUN_002837e0(long param_1)

{
  undefined8 uVar1;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  uVar1 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 00283801 to 00283808 has its CatchHandler @ 0028382a */
  FUN_002848e0(uVar1,*(undefined8 *)(param_1 + 0x28));
  if (*(long *)(param_1 + 0x18) != 0) {
    (*(code *)PTR_free_00713af8)(uVar1);
  }
  FUN_00654210(param_1 + 0x30);
  return;
}

