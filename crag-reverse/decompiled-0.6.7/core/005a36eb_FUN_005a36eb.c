// FUN_005a36eb

void FUN_005a36eb(void)

{
  undefined8 in_stack_00000008;
  undefined4 *in_stack_00000048;
  undefined4 uStack00000000000000a8;
  undefined4 uStack00000000000000ac;
  undefined4 uStack00000000000000b0;
  undefined4 uStack00000000000000b4;
  undefined8 in_stack_000000b8;
  
  *in_stack_00000048 = uStack00000000000000a8;
  in_stack_00000048[1] = uStack00000000000000ac;
  in_stack_00000048[2] = uStack00000000000000b0;
  in_stack_00000048[3] = uStack00000000000000b4;
  *(undefined8 *)(in_stack_00000048 + 4) = in_stack_000000b8;
  (*(code *)PTR_free_00713af8)(in_stack_00000008);
  return;
}

