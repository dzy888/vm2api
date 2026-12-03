// FUN_002e68d0

void FUN_002e68d0(undefined2 *param_1,char *param_2,long param_3)

{
  undefined8 uVar1;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (param_3 == 8) {
    if (((*param_2 == 'o') && (param_2[1] == 'f')) &&
       ((param_2[2] == 'f' &&
        ((((param_2[3] == 'i' && (param_2[4] == 'c')) && (param_2[5] == 'i')) &&
         ((param_2[6] == 'a' && (param_2[7] == 'l')))))))) {
      *param_1 = 0;
      return;
    }
  }
  else if ((((param_3 == 4) && (*param_2 == 'z')) && (param_2[1] == 'e')) &&
          ((param_2[2] == 'r' && (param_2[3] == 'o')))) {
    *param_1 = 0x100;
    return;
  }
  FUN_006517f0(&local_30);
                    /* try { // try from 002e695d to 002e6970 has its CatchHandler @ 002e6989 */
  uVar1 = FUN_0064ed40(local_28,local_20,&PTR_DAT_00704538,2);
  *(undefined8 *)(param_1 + 4) = uVar1;
  *(undefined1 *)param_1 = 1;
  if (0 < local_30) {
    (*(code *)PTR_free_00713af8)(local_28);
  }
  return;
}

