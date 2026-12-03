// FUN_00283520

void FUN_00283520(char *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00283588 to 0028358c has its CatchHandler @ 002835f7 */
      FUN_006d78f0(*(undefined8 *)(param_1 + 8));
    }
    if (*(long *)(param_1 + 0x18) != 0) {
                    /* try { // try from 00283596 to 0028359a has its CatchHandler @ 0028360a */
      FUN_0024c060();
    }
    lVar5 = *(long *)(param_1 + 0x30);
    puVar4 = (undefined8 *)(lVar5 + 8);
    for (lVar3 = *(long *)(param_1 + 0x38) + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
      plVar1 = puVar4 + -1;
      uVar2 = *puVar4;
      puVar4 = puVar4 + 2;
                    /* try { // try from 002835c5 to 002835c7 has its CatchHandler @ 00283647 */
      (**(code **)(*plVar1 + 0x18))(uVar2);
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00283541 to 00283545 has its CatchHandler @ 00283623 */
      FUN_006eb1d0(*(undefined8 *)(param_1 + 8));
    }
                    /* try { // try from 0028354a to 0028354e has its CatchHandler @ 00283631 */
    FUN_00244660(*(undefined8 *)(param_1 + 0x18));
    lVar5 = *(long *)(param_1 + 0x30);
    puVar4 = (undefined8 *)(lVar5 + 8);
    for (lVar3 = *(long *)(param_1 + 0x38) + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
      plVar1 = puVar4 + -1;
      uVar2 = *puVar4;
      puVar4 = puVar4 + 2;
                    /* try { // try from 00283575 to 00283577 has its CatchHandler @ 0028366e */
      (**(code **)(*plVar1 + 0x18))(uVar2);
    }
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar5);
  return;
}

