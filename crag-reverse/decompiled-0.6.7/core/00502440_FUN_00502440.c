// FUN_00502440

void FUN_00502440(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = param_1[2];
  if (lVar2 == *param_1) {
                    /* try { // try from 00502454 to 0050245b has its CatchHandler @ 00502481 */
    FUN_006b2570(param_1);
  }
  lVar3 = param_1[1];
  *(undefined8 *)(lVar3 + 0x10 + lVar2 * 0x18) = param_2[2];
  uVar4 = param_2[1];
  puVar1 = (undefined8 *)(lVar3 + lVar2 * 0x18);
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  param_1[2] = lVar2 + 1;
  return;
}

