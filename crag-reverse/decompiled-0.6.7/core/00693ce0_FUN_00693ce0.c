// FUN_00693ce0

undefined8 FUN_00693ce0(undefined8 *param_1)

{
  undefined8 in_RAX;
  undefined1 auVar1 [16];
  
  auVar1 = FUN_00693b30(param_1,*param_1,0x10,0x20);
  if (auVar1._0_8_ != -1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(auVar1._0_8_,auVar1._8_8_);
  }
  return in_RAX;
}

