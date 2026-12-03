// FUN_004524c0

void FUN_004524c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  undefined8 local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined1 *local_28;
  long *local_20;
  undefined1 *local_18;
  
  local_38 = &LAB_00659a30;
  local_28 = &LAB_00659a30;
  local_18 = &LAB_0064aec0;
                    /* try { // try from 004524f6 to 00452506 has its CatchHandler @ 0045251f */
  local_40 = param_2;
  local_30 = param_3;
  local_20 = param_4;
  FUN_00651c70(param_1,&DAT_001647ce,&local_40);
  if (*param_4 != 0) {
    (*(code *)PTR_free_00713af8)(param_4[1]);
  }
  return;
}

