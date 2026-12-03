// FUN_00627550

void FUN_00627550(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  lVar1 = param_2[1];
  uVar3 = param_2[3] - lVar1;
  uVar4 = uVar3 >> 5;
  lVar2 = param_1[2];
  if ((ulong)(*param_1 - lVar2) < uVar4) {
                    /* try { // try from 006275d5 to 006275ed has its CatchHandler @ 006275f4 */
    FUN_002ca600(param_1,lVar2,uVar4,8,0x20);
    lVar2 = param_1[2];
  }
  else if (param_2[3] == lVar1) goto LAB_006275a1;
  (*(code *)PTR_memcpy_00713ae8)(lVar2 * 0x20 + param_1[1],lVar1,uVar3);
LAB_006275a1:
  param_1[2] = lVar2 + uVar4;
  if (param_2[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_2);
  return;
}

