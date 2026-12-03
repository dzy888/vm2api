// FUN_0067f1d8

void FUN_0067f1d8(long param_1)

{
  undefined8 uVar1;
  char cVar2;
  undefined1 local_19;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  cVar2 = FUN_0067e3ed(param_1,0);
  if (cVar2 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("`fmt::Error`s should be impossible without a `fmt::Formatter`",0x3d,&local_19,
                 &DAT_0070fe10,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fcf0);
  }
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  return;
}

