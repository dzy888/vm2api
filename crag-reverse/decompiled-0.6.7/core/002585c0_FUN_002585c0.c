// FUN_002585c0

void FUN_002585c0(int *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  long lVar3;
  
  if (*param_1 == 0) {
    lVar3 = *(long *)(param_1 + 2);
                    /* try { // try from 00258602 to 00258609 has its CatchHandler @ 00258624 */
    FUN_0026f1a0(lVar3);
LAB_0025860a:
    (*(code *)PTR_free_00713af8)(lVar3);
    return;
  }
  if (((*param_1 == 1) && (*(long *)(param_1 + 2) != 0)) &&
     (lVar3 = *(long *)(param_1 + 4), lVar3 != 0)) {
    puVar1 = *(undefined8 **)(param_1 + 6);
    pcVar2 = (code *)*puVar1;
    if (pcVar2 != (code *)0x0) {
                    /* try { // try from 002585ec to 002585f0 has its CatchHandler @ 00258618 */
      (*pcVar2)(lVar3);
    }
    if (puVar1[1] != 0) goto LAB_0025860a;
  }
  return;
}

