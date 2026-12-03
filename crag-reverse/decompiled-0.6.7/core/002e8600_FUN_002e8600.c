// FUN_002e8600

void FUN_002e8600(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  switch(param_3) {
  case 1:
    if ((char)*param_2 == '0') {
LAB_002e8693:
      param_1[1] = 1;
      *param_1 = 0;
      return;
    }
    break;
  case 4:
    if ((int)*param_2 == 0x6f72657a) goto LAB_002e8693;
    break;
  case 6:
    if (*(short *)((long)param_2 + 4) == 0x646e && (int)*param_2 == 0x65707061) {
LAB_002e8682:
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    break;
  case 7:
    if (*(int *)((long)param_2 + 3) == 0x6563616c && (int)*param_2 == 0x6c706572) goto LAB_002e8693;
    break;
  case 8:
    if (*param_2 == 0x6c6169636966666f) goto LAB_002e8682;
    break;
  case 0xd:
    if (*(long *)((long)param_2 + 5) == 0x6c6c75665f6c6169 && *param_2 == 0x6c6169636966666f)
    goto LAB_002e8682;
  }
  uVar1 = FUN_0064ed40(param_2,param_3,&PTR_s_app_00704cb8,6);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *param_1 = 1;
  return;
}

