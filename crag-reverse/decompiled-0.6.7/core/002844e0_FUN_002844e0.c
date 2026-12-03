// FUN_002844e0

void FUN_002844e0(undefined8 *param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 *puVar3;
  
  plVar2 = (long *)*param_1;
  cVar1 = *(char *)(param_1 + 1);
  *(undefined1 *)(param_1 + 1) = 2;
  if (cVar1 != '\x02') {
    puVar3 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (puVar3 == (undefined8 *)0x0) {
                    /* try { // try from 0028455d to 0028456b has its CatchHandler @ 002845a3 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    *puVar3 = 0;
    *(undefined1 *)(puVar3 + 2) = 2;
                    /* try { // try from 00284512 to 0028451c has its CatchHandler @ 002845a3 */
    FUN_0066f2d0(plVar2,puVar3);
                    /* try { // try from 0028451d to 00284524 has its CatchHandler @ 0028458b */
    FUN_0066fa50(plVar2);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0028452b to 00284532 has its CatchHandler @ 00284586 */
      FUN_0066fc10(plVar2);
    }
    if (*(char *)(param_1 + 1) != '\x02') {
      plVar2 = (long *)*param_1;
                    /* try { // try from 0028453c to 00284543 has its CatchHandler @ 0028456e */
      FUN_0066fa50(plVar2);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_0066fc10(*param_1);
        return;
      }
    }
  }
  return;
}

