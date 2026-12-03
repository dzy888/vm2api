// FUN_002137b0

void FUN_002137b0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long extraout_RDX;
  long local_58;
  long local_50;
  long local_48;
  
  lVar1 = *param_2;
  if (lVar1 == -1) {
    *param_1 = -1;
  }
  else {
    lVar2 = param_2[1];
                    /* try { // try from 002137d2 to 002137dc has its CatchHandler @ 00213851 */
    FUN_005617a0(&local_58,lVar2,param_2[2]);
    FUN_00212ad0(local_50,local_48);
    if (extraout_RDX == 0) {
      *param_1 = -1;
      if (local_58 != 0) {
        (*(code *)PTR_free_00713af8)(local_50);
      }
    }
    else {
      *param_1 = local_58;
      param_1[1] = local_50;
      param_1[2] = local_48;
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
      return;
    }
  }
  return;
}

