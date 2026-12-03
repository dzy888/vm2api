// FUN_006b3520

undefined1  [16] FUN_006b3520(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  undefined1 auVar6 [16];
  
  uVar5 = param_2 == 0;
  if (param_2 < 0) {
    FUN_006517d0();
  }
  lVar1 = param_1[2];
  if ((bool)uVar5) {
    lVar4 = 1;
    lVar2 = *param_1;
  }
  else {
    lVar4 = (*(code *)PTR_calloc_00713b38)(param_2,1);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_2);
    }
    lVar2 = *param_1;
  }
  if (lVar1 == lVar2) {
                    /* try { // try from 006b3569 to 006b3570 has its CatchHandler @ 006b35ba */
    FUN_006b3680(param_1);
  }
  lVar2 = param_1[1];
  lVar3 = lVar1 * 0x18;
  *(long *)(lVar2 + lVar3) = param_2;
  *(long *)(lVar2 + 8 + lVar3) = lVar4;
  *(long *)(lVar2 + 0x10 + lVar3) = param_2;
  param_1[2] = lVar1 + 1;
  auVar6._8_8_ = *(undefined8 *)(param_1[1] + 0x10 + lVar3);
  auVar6._0_8_ = *(undefined8 *)(param_1[1] + 8 + lVar3);
  return auVar6;
}

