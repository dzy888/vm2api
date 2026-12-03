// FUN_002f98e0

void FUN_002f98e0(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined1 local_31;
  undefined1 local_30 [8];
  long local_28;
  
  if (*param_2 == '\0') {
    *param_1 = 0;
    FUN_00281130(param_2);
    return;
  }
  if (*param_2 == '\x02') {
    local_28 = *(long *)(param_2 + 0x10);
    if (*(long *)(param_2 + 8) == 0) {
LAB_002f9913:
      *param_1 = 1;
      param_1[1] = local_28;
      return;
    }
    if (*(long *)(param_2 + 8) == 1) {
      if (-1 < local_28) goto LAB_002f9913;
      local_30[0] = 2;
      uVar1 = FUN_00688280(local_30,&local_31,&DAT_00703dc8);
    }
    else {
      local_30[0] = 3;
      uVar1 = FUN_00683b80(local_30,&local_31,&DAT_00703dc8);
    }
  }
  else {
                    /* try { // try from 002f996d to 002f9986 has its CatchHandler @ 002f99b9 */
    uVar1 = FUN_002301c0(param_2,&local_31,&DAT_00703dc8);
    FUN_00281130(param_2);
  }
  param_1[1] = uVar1;
  *param_1 = 2;
  return;
}

