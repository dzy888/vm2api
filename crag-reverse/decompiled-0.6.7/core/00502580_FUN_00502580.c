// FUN_00502580

void FUN_00502580(long *param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = param_1[2];
  if (lVar1 == *param_1) {
                    /* try { // try from 00502594 to 0050259b has its CatchHandler @ 005025c3 */
    FUN_004ea630(param_1);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar1 * 0x90 + param_1[1],param_2,0x90);
  param_1[2] = lVar1 + 1;
  return;
}

