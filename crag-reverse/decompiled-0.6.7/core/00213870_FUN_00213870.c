// FUN_00213870

void FUN_00213870(long *param_1,long *param_2,undefined1 param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_50;
  long local_48;
  long local_40;
  
  lVar1 = *param_2;
  if (lVar1 == -1) {
    *param_1 = -1;
  }
  else {
    lVar2 = param_2[1];
                    /* try { // try from 00213894 to 002138a5 has its CatchHandler @ 0021395e */
    FUN_005617a0(&local_78,lVar2,param_2[2]);
                    /* try { // try from 002138b0 to 002138c0 has its CatchHandler @ 00213948 */
    FUN_00566400(&local_50,local_70,local_68,param_3);
    cVar3 = FUN_005658b0(local_48,local_40);
    if (cVar3 == '\0') {
      *param_1 = -1;
      if (local_50 != 0) {
        (*(code *)PTR_free_00713af8)(local_48);
      }
    }
    else {
      *param_1 = local_50;
      param_1[1] = local_48;
      param_1[2] = local_40;
    }
    if (local_78 != 0) {
      (*(code *)PTR_free_00713af8)(local_70);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
      return;
    }
  }
  return;
}

