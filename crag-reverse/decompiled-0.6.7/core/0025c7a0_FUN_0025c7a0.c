// FUN_0025c7a0

void FUN_0025c7a0(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
                    /* try { // try from 0025c7ab to 0025c7af has its CatchHandler @ 0025c844 */
  FUN_0025c590();
                    /* try { // try from 0025c7be to 0025c7c2 has its CatchHandler @ 0025c83f */
  FUN_0025c6c0(*(undefined8 *)(param_1 + 0x260),*(undefined8 *)(param_1 + 0x268));
                    /* try { // try from 0025c7ca to 0025c7ce has its CatchHandler @ 0025c83a */
  FUN_002844e0(param_1 + 0x250);
  plVar1 = *(long **)(param_1 + 0x270);
  lVar2 = *plVar1;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)plVar1[1];
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 0025c7eb to 0025c7ef has its CatchHandler @ 0025c815 */
      (*pcVar4)(lVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
    }
  }
  (*(code *)PTR_free_00713af8)(plVar1);
  return;
}

