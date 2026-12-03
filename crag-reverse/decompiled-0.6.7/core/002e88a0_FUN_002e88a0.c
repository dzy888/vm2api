// FUN_002e88a0

void FUN_002e88a0(undefined1 *param_1,long *param_2,long param_3)

{
  undefined8 uVar1;
  
  if (param_3 == 6) {
    if (*(short *)((long)param_2 + 4) == 0x6465 && (int)*param_2 == 0x6c6c696b) {
      param_1[1] = 2;
      *param_1 = 0;
      return;
    }
    if (*(short *)((long)param_2 + 4) == 0x6465 && (int)*param_2 == 0x6c696166) {
      param_1[1] = 3;
      *param_1 = 0;
      return;
    }
  }
  else if (param_3 == 9) {
    if ((char)param_2[1] == 'd' && *param_2 == 0x6574656c706d6f63) {
      param_1[1] = 1;
      *param_1 = 0;
      return;
    }
  }
  else if ((param_3 == 7) &&
          (*(int *)((long)param_2 + 3) == 0x676e696e && (int)*param_2 == 0x6e6e7572)) {
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  uVar1 = FUN_0064ed40(param_2,param_3,&PTR_s_runningsuspendedinterrupted_00704dd8,4);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *param_1 = 1;
  return;
}

