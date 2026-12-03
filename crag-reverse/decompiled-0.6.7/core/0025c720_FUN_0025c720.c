// FUN_0025c720

void FUN_0025c720(long *param_1,byte param_2)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if ((param_2 & 1) != 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      puVar2 = (undefined8 *)param_1[1];
      pcVar3 = (code *)*puVar2;
      if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0025c746 to 0025c74a has its CatchHandler @ 0025c76f */
        (*pcVar3)(lVar1);
      }
      if (puVar2[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar1);
      }
    }
    *param_1 = 0;
  }
  return;
}

