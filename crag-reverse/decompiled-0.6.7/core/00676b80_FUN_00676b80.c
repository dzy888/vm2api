// FUN_00676b80

void FUN_00676b80(long *param_1,undefined8 *param_2)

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
                    /* try { // try from 00676c05 to 00676c1d has its CatchHandler @ 00676c24 */
    FUN_006710a0(param_1,lVar2,uVar4,8,0x20);
    lVar2 = param_1[2];
  }
  else if (param_2[3] == lVar1) goto LAB_00676bd1;
  (*(code *)PTR_memcpy_00713ae8)(lVar2 * 0x20 + param_1[1],lVar1,uVar3);
LAB_00676bd1:
  param_1[2] = lVar2 + uVar4;
  if (param_2[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_2);
  return;
}

