
void case_2cea76(undefined1 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined1 uStack0000000000000040;
  undefined8 uStack0000000000000041;
  undefined4 uStack0000000000000049;
  undefined2 uStack000000000000004d;
  undefined1 uStack000000000000004f;
  undefined8 in_stack_00000050;
  undefined8 in_stack_00000058;
  
  if (*(long *)(param_2 + 8) == 2) {
    uVar1 = *(ulong *)(param_2 + 0x10);
    uStack0000000000000040 = 0;
    if ((uVar1 & 0x7fffffffffffffff) < 0x7ff0000000000000) {
      *(undefined8 *)(param_1 + 8) = 2;
      *(ulong *)(param_1 + 0x10) = uVar1;
      *param_1 = 2;
      FUN_006868f0(&uStack0000000000000040);
    }
    else {
      *(undefined8 *)(param_1 + 0x10) = in_stack_00000050;
      *(undefined8 *)(param_1 + 0x18) = in_stack_00000058;
      *param_1 = 0;
      *(undefined8 *)(param_1 + 1) = uStack0000000000000041;
      *(undefined4 *)(param_1 + 9) = uStack0000000000000049;
      *(undefined2 *)(param_1 + 0xd) = uStack000000000000004d;
      param_1[0xf] = uStack000000000000004f;
    }
  }
  else if ((int)*(long *)(param_2 + 8) == 1) {
    uVar1 = *(ulong *)(param_2 + 0x10);
    *param_1 = 2;
    *(ulong *)(param_1 + 8) = uVar1 >> 0x3f;
    *(ulong *)(param_1 + 0x10) = uVar1;
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    *param_1 = 2;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = uVar2;
  }
  return;
}

