// FUN_002732a0

void FUN_002732a0(long param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  
  cVar1 = *(char *)(param_1 + 0x200);
  if (cVar1 == '\0') {
                    /* try { // try from 0027331d to 00273324 has its CatchHandler @ 0027339e */
    FUN_00281bf0(param_1);
    uVar3 = *(undefined8 *)(param_1 + 0xe0);
    puVar4 = *(undefined8 **)(param_1 + 0xe8);
    pcVar5 = (code *)*puVar4;
    if (pcVar5 != (code *)0x0) {
                    /* try { // try from 0027333b to 0027333f has its CatchHandler @ 00273355 */
      (*pcVar5)(uVar3);
    }
    if (puVar4[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar3);
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 002732e9 to 002732ed has its CatchHandler @ 002733c1 */
      FUN_0025e5b0(param_1 + 0x208);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 002732c4 to 002732c8 has its CatchHandler @ 00273382 */
      FUN_00261ae0(param_1 + 0x208);
      if (*(long *)(param_1 + 0x420) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x428));
      }
    }
    *(undefined2 *)(param_1 + 0x202) = 0;
    plVar2 = *(long **)(param_1 + 0x1f8);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0027330b to 0027330f has its CatchHandler @ 00273370 */
      FUN_00554d00(*(undefined8 *)(param_1 + 0x1f8));
    }
    *(undefined1 *)(param_1 + 0x201) = 0;
  }
  return;
}

