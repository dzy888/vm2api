// FUN_005027d0

void FUN_005027d0(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar2 = param_1[2];
  if (lVar2 == *param_1) {
                    /* try { // try from 005027e4 to 005027eb has its CatchHandler @ 00502821 */
    FUN_004ea5c0(param_1);
  }
  lVar3 = param_1[1];
  lVar9 = lVar2 * 0x30;
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[5];
  puVar1 = (undefined8 *)(lVar3 + 0x20 + lVar9);
  *puVar1 = param_2[4];
  puVar1[1] = uVar8;
  puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar9);
  *puVar1 = uVar6;
  puVar1[1] = uVar7;
  *(undefined8 *)(lVar3 + lVar9) = uVar4;
  ((undefined8 *)(lVar3 + lVar9))[1] = uVar5;
  param_1[2] = lVar2 + 1;
  return;
}

