// FUN_00651a80

undefined1  [16] FUN_00651a80(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  int local_38 [2];
  ulong local_30;
  undefined8 local_28;
  
  uVar2 = *param_1;
  uVar3 = param_1[2];
  if (uVar2 == uVar3) {
    FUN_00651730(local_38,uVar3,param_1[1],uVar3 + 1);
    if (local_38[0] == 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00651b22 to 00651b26 has its CatchHandler @ 00651b29 */
      FUN_006516ab(local_30,local_28);
    }
    *(undefined1 *)(local_30 + uVar3) = 0;
  }
  else {
    local_30 = param_1[1];
    uVar1 = uVar3 + 1;
    *(undefined1 *)(local_30 + uVar3) = 0;
    if (uVar1 < uVar2) {
      if (uVar1 == 0) {
        (*(code *)PTR_free_00713af8)(local_30);
        local_30 = 1;
      }
      else {
        local_30 = (*(code *)PTR_realloc_00713ba0)(local_30,uVar1);
        if (local_30 == 0) {
                    /* try { // try from 00651ac4 to 00651ad0 has its CatchHandler @ 00651b33 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar1);
        }
      }
    }
  }
  auVar4._8_8_ = uVar3 + 1;
  auVar4._0_8_ = local_30;
  return auVar4;
}

