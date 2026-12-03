// FUN_00654140

void FUN_00654140(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
                    /* try { // try from 0065415d to 00654161 has its CatchHandler @ 006541c9 */
  FUN_00653050(param_1 + 0x18);
                    /* try { // try from 00654166 to 0065416a has its CatchHandler @ 006541c4 */
  FUN_00654210(param_1 + 0x30);
                    /* try { // try from 0065416f to 00654173 has its CatchHandler @ 006541bf */
  FUN_006542d0(*(undefined8 *)(param_1 + 0x60));
  uVar1 = *(undefined8 *)(param_1 + 0x70);
  puVar2 = *(undefined8 **)(param_1 + 0x78);
  pcVar3 = (code *)*puVar2;
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00654184 to 00654188 has its CatchHandler @ 006541a4 */
    (*pcVar3)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar1);
  return;
}

