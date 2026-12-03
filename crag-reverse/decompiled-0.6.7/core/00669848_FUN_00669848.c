// FUN_00669848

undefined1  [16] FUN_00669848(int *param_1)

{
  int *piVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  if (*param_1 == 1) {
    piVar1 = *(int **)(param_1 + 4);
    uVar2 = *(ulong *)(param_1 + 6);
  }
  else {
    uVar2 = *(ulong *)(param_1 + 2);
    if (5 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar2,5,&PTR_s__rust_deps_gimli_0_32_3_src_read_0070ed38);
    }
    piVar1 = param_1 + 4;
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = piVar1;
  return auVar3;
}

