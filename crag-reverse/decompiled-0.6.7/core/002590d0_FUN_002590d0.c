// FUN_002590d0

void FUN_002590d0(int *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if (*param_1 == 0) {
    FUN_002779e0(param_1 + 2);
    return;
  }
  if (((*param_1 == 1) && (*(long *)(param_1 + 2) != 0)) &&
     (lVar1 = *(long *)(param_1 + 4), lVar1 != 0)) {
    puVar2 = *(undefined8 **)(param_1 + 6);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 002590fc to 00259100 has its CatchHandler @ 0025912a */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

