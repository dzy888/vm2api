// FUN_006cd910

void FUN_006cd910(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  undefined8 local_30;
  undefined8 local_28;
  
  lVar2 = DAT_00715f68;
  LOCK();
  DAT_00715f68 = DAT_00715f68 + 1;
  UNLOCK();
  if (DAT_00715f68 == 0 || lVar2 < -1) {
    uVar3 = FUN_006bb540(param_1,&DAT_0018d40e,0x16);
  }
  else {
    if (*(char *)(in_FS_OFFSET + -0x50) == '\0') {
      *(long *)(in_FS_OFFSET + -0x58) = *(long *)(in_FS_OFFSET + -0x58) + 1;
      *(undefined1 *)(in_FS_OFFSET + -0x50) = 0;
                    /* try { // try from 006cd999 to 006cd9a8 has its CatchHandler @ 006cd9ab */
      local_30 = param_1;
      local_28 = param_2;
      FUN_006949f0(&local_30,&PTR_LAB_007112d8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
                    /* try { // try from 006cd938 to 006cd979 has its CatchHandler @ 006cd9d9 */
    uVar3 = FUN_006bb540(param_1,&DAT_0018d424,0x32);
  }
  if (uVar3 != 0) {
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006949b0();
}

