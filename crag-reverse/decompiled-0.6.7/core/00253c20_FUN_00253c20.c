// FUN_00253c20

void FUN_00253c20(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  lVar1 = *param_1;
  if (lVar1 != -2) {
                    /* try { // try from 00253c35 to 00253c39 has its CatchHandler @ 00253c83 */
    FUN_00250d60(param_1 + 0xc);
    if ((int)lVar1 != -1) {
                    /* try { // try from 00253c40 to 00253c47 has its CatchHandler @ 00253c7e */
      FUN_002837e0(param_1);
    }
  }
  lVar1 = param_1[0x10];
  puVar2 = (undefined8 *)param_1[0x11];
  pcVar3 = (code *)*puVar2;
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00253c5e to 00253c62 has its CatchHandler @ 00253cb3 */
    (*pcVar3)(lVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

