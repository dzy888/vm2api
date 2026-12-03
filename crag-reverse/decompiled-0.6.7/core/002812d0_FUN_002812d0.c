// FUN_002812d0

void FUN_002812d0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  pcVar3 = (code *)*puVar2;
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 002812e4 to 002812e8 has its CatchHandler @ 00281304 */
    (*pcVar3)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar1);
  return;
}

