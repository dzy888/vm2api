// FUN_0024c420

void FUN_0024c420(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
                    /* try { // try from 0024c428 to 0024c42c has its CatchHandler @ 0024c486 */
  FUN_002837e0();
                    /* try { // try from 0024c431 to 0024c435 has its CatchHandler @ 0024c481 */
  FUN_006542d0(*(undefined8 *)(param_1 + 0x60));
  uVar1 = *(undefined8 *)(param_1 + 0x70);
  puVar2 = *(undefined8 **)(param_1 + 0x78);
  pcVar3 = (code *)*puVar2;
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0024c446 to 0024c44a has its CatchHandler @ 0024c466 */
    (*pcVar3)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar1);
  return;
}

