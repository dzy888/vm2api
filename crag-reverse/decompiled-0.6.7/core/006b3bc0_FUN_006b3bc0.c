// FUN_006b3bc0

char * FUN_006b3bc0(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  cVar1 = *param_2;
  uVar3 = *(undefined8 *)(param_2 + 8);
  if (*param_1 == -2) {
    *param_1 = cVar1;
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined8 *)(param_1 + 8) = uVar3;
    return param_1;
  }
  if (cVar1 != -2) {
    thunk_FUN_006b1860(cVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00658950("reentrant init",0x1d,&PTR_s__rustc_48a229ceaefd4985c50990b14_007105e8);
  }
  return param_1;
}

