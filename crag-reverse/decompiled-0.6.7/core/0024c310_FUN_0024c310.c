// FUN_0024c310

void FUN_0024c310(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
                    /* try { // try from 0024c318 to 0024c31c has its CatchHandler @ 0024c36e */
  FUN_00281bf0();
  uVar1 = *(undefined8 *)(param_1 + 0xe0);
  puVar2 = *(undefined8 **)(param_1 + 0xe8);
  pcVar3 = (code *)*puVar2;
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0024c333 to 0024c337 has its CatchHandler @ 0024c353 */
    (*pcVar3)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar1);
  return;
}

