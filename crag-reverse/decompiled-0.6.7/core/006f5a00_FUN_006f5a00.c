// FUN_006f5a00

void FUN_006f5a00(void)

{
  ulong uVar1;
  int local_20 [2];
  undefined8 local_18;
  undefined8 local_10;
  
  uVar1 = 4;
  if (4 < DAT_00715e38 * 2) {
    uVar1 = DAT_00715e38 * 2;
  }
  FUN_006db8e0(local_20,DAT_00715e38,DAT_00715e40,uVar1,4,0x1c);
  if (local_20[0] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(local_18,local_10);
  }
  DAT_00715e40 = local_18;
  DAT_00715e38 = uVar1;
  return;
}

