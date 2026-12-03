// FUN_00283b30

void FUN_00283b30(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00283b4a to 00283b4e has its CatchHandler @ 00283b6a */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

