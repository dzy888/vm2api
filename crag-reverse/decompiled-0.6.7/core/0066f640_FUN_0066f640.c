// FUN_0066f640

void FUN_0066f640(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  if (*(long *)(param_1 + 8) != 0) {
                    /* try { // try from 0066f657 to 0066f65b has its CatchHandler @ 0066f711 */
    FUN_0066f770(param_1 + 0x10);
  }
  plVar1 = *(long **)(param_1 + 0x90);
  if (plVar1 != (long *)0x0) {
    lVar2 = *plVar1;
    if (lVar2 != 0) {
      puVar3 = (undefined8 *)plVar1[1];
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 0066f67d to 0066f681 has its CatchHandler @ 0066f6e9 */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
    (*(code *)PTR_free_00713af8)(plVar1);
  }
  if (*(int *)(param_1 + 0x30) != -1) {
                    /* try { // try from 0066f6a1 to 0066f6a9 has its CatchHandler @ 0066f70c */
    FUN_002837e0(param_1 + 0x30);
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
                    /* try { // try from 0066f6bd to 0066f6bf has its CatchHandler @ 0066f707 */
    (**(code **)(*(long *)(param_1 + 0xa0) + 0x18))(*(undefined8 *)(param_1 + 0xa8));
  }
  if (*(long *)(param_1 + 0xb8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0066f6dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0xb8) + 0x18))(*(undefined8 *)(param_1 + 0xc0));
  return;
}

