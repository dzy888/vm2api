// FUN_00452450

void FUN_00452450(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 local_30;
  undefined1 *local_28;
  long *local_20;
  undefined1 *local_18;
  
  local_28 = &LAB_00659a30;
  local_18 = &LAB_0064aec0;
                    /* try { // try from 0045247c to 0045248c has its CatchHandler @ 004524a5 */
  local_30 = param_2;
  local_20 = param_3;
  FUN_00651c70(param_1,&DAT_00161a91,&local_30);
  if (*param_3 != 0) {
    (*(code *)PTR_free_00713af8)(param_3[1]);
  }
  return;
}

