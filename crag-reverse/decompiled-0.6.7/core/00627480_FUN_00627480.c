// FUN_00627480

void FUN_00627480(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  lVar1 = param_2[1];
  uVar3 = param_2[3] - lVar1;
  uVar4 = (uVar3 >> 3) * -0x5555555555555555;
  lVar2 = param_1[2];
  if ((ulong)(*param_1 - lVar2) < uVar4) {
                    /* try { // try from 0062751b to 00627533 has its CatchHandler @ 0062753a */
    FUN_002ca600(param_1,lVar2,uVar4,8,0x18);
    lVar2 = param_1[2];
  }
  else if (param_2[3] == lVar1) goto LAB_006274e7;
  (*(code *)PTR_memcpy_00713ae8)(lVar2 * 0x18 + param_1[1],lVar1,uVar3);
LAB_006274e7:
  param_1[2] = lVar2 + uVar4;
  if (param_2[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_2);
  return;
}

