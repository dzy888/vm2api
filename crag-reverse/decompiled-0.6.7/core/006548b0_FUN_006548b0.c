// FUN_006548b0

void FUN_006548b0(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  uVar1 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 006548d1 to 006548d8 has its CatchHandler @ 00654950 */
  FUN_002848e0(uVar1,*(undefined8 *)(param_1 + 0x28));
  if (*(long *)(param_1 + 0x18) != 0) {
    (*(code *)PTR_free_00713af8)(uVar1);
  }
                    /* try { // try from 006548ed to 006548f1 has its CatchHandler @ 0065494b */
  FUN_00654210(param_1 + 0x30);
                    /* try { // try from 006548f6 to 006548fa has its CatchHandler @ 00654946 */
  FUN_006542d0(*(undefined8 *)(param_1 + 0x60));
  uVar1 = *(undefined8 *)(param_1 + 0x70);
  puVar2 = *(undefined8 **)(param_1 + 0x78);
  pcVar3 = (code *)*puVar2;
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0065490b to 0065490f has its CatchHandler @ 0065492b */
    (*pcVar3)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar1);
  return;
}

