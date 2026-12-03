// FUN_006d96c0

undefined8 FUN_006d96c0(long *param_1)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  long lVar3;
  undefined1 (*pauVar4) [16];
  undefined **ppuVar5;
  undefined1 auVar6 [16];
  
  pauVar1 = (undefined1 (*) [16])*param_1;
  puVar2 = (undefined8 *)param_1[1];
  auVar6 = (*(code *)puVar2[3])(pauVar1);
  ppuVar5 = (undefined **)0x0;
  if (auVar6._0_8_ != 0) {
    lVar3 = puVar2[1];
    if ((lVar3 == 0xa0) && ((int)puVar2[2] == 8)) {
      if ((code *)*puVar2 != (code *)0x0) {
                    /* try { // try from 006d9713 to 006d9717 has its CatchHandler @ 006d97d9 */
        (*(code *)*puVar2)(pauVar1);
      }
      *pauVar1 = auVar6;
      pauVar1[9][8] = 0;
    }
    else {
      pauVar4 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(0xa0);
      if (pauVar4 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 006d97a1 to 006d97af has its CatchHandler @ 006d9820 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0xa0);
      }
      *pauVar4 = auVar6;
      pauVar4[9][8] = 0;
      if ((code *)*puVar2 != (code *)0x0) {
                    /* try { // try from 006d9768 to 006d976c has its CatchHandler @ 006d97b2 */
        (*(code *)*puVar2)(pauVar1);
      }
      if (lVar3 != 0) {
        (*(code *)PTR_free_00713af8)(pauVar1);
      }
      *param_1 = (long)pauVar4;
    }
    ppuVar5 = &PTR_FUN_00711a80;
    param_1[1] = (long)&PTR_FUN_00711a80;
  }
  return CONCAT71((int7)((ulong)ppuVar5 >> 8),auVar6._0_8_ == 0);
}

