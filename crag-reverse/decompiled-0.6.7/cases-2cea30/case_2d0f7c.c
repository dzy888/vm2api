
void case_2d0f7c(undefined1 *param_1,long param_2,long param_3,undefined8 param_4,undefined1 param_5
                )

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 in_RAX;
  undefined8 unaff_RBP;
  long unaff_R13;
  long unaff_R14;
  long lVar3;
  undefined1 unaff_R15B;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000050;
  undefined8 *in_stack_00000058;
  
  uVar1 = in((short)param_3);
  *param_1 = uVar1;
  uVar2 = *(undefined8 *)(param_3 + 0x10 + unaff_R14);
  *(undefined1 *)(unaff_R13 + unaff_R14) = unaff_R15B;
  *(undefined1 *)(unaff_R13 + 1 + unaff_R14) = param_5;
  *(undefined8 *)(unaff_R13 + 8 + unaff_R14) = unaff_RBP;
  *(undefined8 *)(unaff_R13 + 0x10 + unaff_R14) = uVar2;
  *(undefined8 *)(unaff_R13 + 0x18 + unaff_R14) = in_RAX;
  lVar3 = unaff_R14 + 0x20;
  if ((param_2 == lVar3) || (param_2 == lVar3)) {
    in_stack_00000058[2] = in_stack_00000050;
    *in_stack_00000058 = in_stack_00000020;
    in_stack_00000058[1] = in_stack_00000028;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002d0fd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_1 + (long)*(int *)(param_1 + (ulong)*(byte *)(param_3 + lVar3) * 4 + 1) + 1))();
  return;
}

