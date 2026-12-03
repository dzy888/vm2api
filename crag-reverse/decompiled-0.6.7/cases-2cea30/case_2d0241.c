
undefined8 * case_2d0241(long param_1,long param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong unaff_RBX;
  long unaff_RBP;
  long lVar2;
  ulong unaff_R12;
  long unaff_R13;
  long unaff_R14;
  long *unaff_R15;
  ulong in_stack_00000008;
  long in_stack_00000010;
  long *in_stack_00000018;
  undefined8 uStack0000000000000020;
  ulong in_stack_00000028;
  undefined *in_stack_00000068;
  undefined8 in_stack_00000078;
  undefined **in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  undefined8 in_stack_00000098;
  undefined8 in_stack_000000a0;
  
  while( true ) {
    (*(code *)PTR_memcpy_00713ae8)(param_1,param_2,param_3);
    if (unaff_RBX < unaff_R12) {
      uStack0000000000000020 = unaff_R12;
      in_stack_00000028 = unaff_RBX;
                    /* WARNING: Subroutine does not return */
      FUN_006568e0(&uStack0000000000000020);
    }
    lVar2 = unaff_RBP + unaff_R12;
    unaff_R15[1] = lVar2;
    if (unaff_R13 == 0x7fffffffffffffff) break;
    param_2 = unaff_R14 + unaff_R12;
    in_stack_00000008 = in_stack_00000008 - unaff_R12;
    if (in_stack_00000008 == 0) {
      return (undefined8 *)0x0;
    }
    param_3 = 0x7fffffffffffffffU - lVar2;
    if (in_stack_00000008 < 0x7fffffffffffffffU - lVar2) {
      param_3 = in_stack_00000008;
    }
    unaff_RBX = in_stack_00000010 - lVar2;
    unaff_RBP = lVar2;
    if (unaff_RBX < param_3) {
      FUN_00656d50(unaff_R15,param_3);
      unaff_RBP = in_stack_00000018[1];
      in_stack_00000010 = in_stack_00000018[2];
      unaff_RBX = in_stack_00000010 - unaff_RBP;
      unaff_R15 = in_stack_00000018;
    }
    param_1 = *unaff_R15 + unaff_RBP;
    unaff_R12 = param_3;
    unaff_R13 = lVar2;
    unaff_R14 = param_2;
  }
  in_stack_000000a0 = in_stack_00000078;
  in_stack_00000078 = 1;
  in_stack_00000080 = &PTR_s_failed_to_write_whole_buffer_00713220;
  in_stack_00000090 = 0;
  in_stack_00000098 = 0;
  in_stack_00000068 = (undefined *)0x6839f6;
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    in_stack_00000068 = &UNK_00683a2a;
    FUN_006517b2(8,0x28);
  }
  puVar1[4] = in_stack_00000098;
  puVar1[2] = in_stack_00000088;
  puVar1[3] = in_stack_00000090;
  *puVar1 = in_stack_00000078;
  puVar1[1] = in_stack_00000080;
  return puVar1;
}

