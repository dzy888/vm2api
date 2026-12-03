
void case_2d1008(undefined1 *param_1,long param_2,long param_3,undefined8 param_4,undefined1 param_5
                ,undefined8 param_6,undefined8 param_7,long param_8,long param_9,undefined8 param_10
                ,undefined8 param_11)

{
  undefined1 uVar1;
  undefined8 uVar2;
  long lVar3;
  long unaff_RBP;
  int *piVar4;
  long unaff_R13;
  long unaff_R14;
  undefined1 unaff_R15B;
  undefined8 in_stack_00000050;
  undefined8 *in_stack_00000058;
  
  piVar4 = (int *)(param_1 + 1);
  uVar1 = in((short)param_3);
  *param_1 = uVar1;
  if (unaff_RBP == 0) {
    lVar3 = 1;
    unaff_RBP = 0;
    param_9 = param_3;
    param_8 = param_2;
  }
  else {
    uVar2 = *(undefined8 *)(param_3 + 0x10 + unaff_R14);
    lVar3 = (*(code *)PTR_malloc_00713ae0)();
    if (lVar3 == 0) {
                    /* try { // try from 002d111f to 002d112b has its CatchHandler @ 002d113f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar3,uVar2);
    piVar4 = INT_ARRAY_00156960 + 0x18;
  }
  *(undefined1 *)(unaff_R13 + unaff_R14) = unaff_R15B;
  *(undefined1 *)(unaff_R13 + 1 + unaff_R14) = param_5;
  *(long *)(unaff_R13 + 8 + unaff_R14) = unaff_RBP;
  *(long *)(unaff_R13 + 0x10 + unaff_R14) = lVar3;
  *(long *)(unaff_R13 + 0x18 + unaff_R14) = unaff_RBP;
  lVar3 = unaff_R14 + 0x20;
  if ((param_8 == lVar3) || (param_8 == lVar3)) {
    in_stack_00000058[2] = in_stack_00000050;
    *in_stack_00000058 = param_10;
    in_stack_00000058[1] = param_11;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002d0fd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((long)piVar4 + (long)piVar4[*(byte *)(param_9 + lVar3)]))();
  return;
}

