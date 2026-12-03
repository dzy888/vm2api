// FUN_0067d510

void FUN_0067d510(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  pcVar3 = (code *)*puVar2;
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0067d52f to 0067d533 has its CatchHandler @ 0067d556 */
    (*pcVar3)(uVar1);
  }
  if (puVar2[1] != 0) {
    (*(code *)PTR_free_00713af8)(uVar1);
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

