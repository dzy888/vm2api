// FUN_004fddd0

undefined8 FUN_004fddd0(long param_1)

{
  undefined8 uVar1;
  
  if ((*(uint *)(param_1 + 0x6c0) < 2) || (*(char *)(*(long *)(param_1 + 0x2b0) + 0x10) == '\0')) {
    return 0;
  }
  uVar1 = FUN_006182e0("/proc",5,*(undefined4 *)(param_1 + 0x6c0));
  return uVar1;
}

