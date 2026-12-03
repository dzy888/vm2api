// FUN_006efb90

void FUN_006efb90(long *param_1)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  code *pcVar4;
  long *in_FS_OFFSET;
  undefined4 local_28;
  undefined4 uStack_24;
  
  lVar1 = param_1[3];
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    cVar2 = *(char *)((long)in_FS_OFFSET + -0xb2);
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      FUN_006c3be0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711be0);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
                    /* try { // try from 006efc4c to 006efca5 has its CatchHandler @ 006efcbe */
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    cVar2 = *(char *)((long)in_FS_OFFSET + -0xb2);
  }
  if (cVar2 == '\x02') {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018dfc4,0x2e,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007120b8);
  }
  *(undefined1 *)((long)in_FS_OFFSET + -0xb2) = 2;
  if ((*(byte *)(in_FS_OFFSET + -0x18) & 1) == 0) {
                    /* try { // try from 006efbd7 to 006efbdb has its CatchHandler @ 006efcbe */
    FUN_006daae0();
  }
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 1;
  local_28 = (undefined4)lVar1;
  uStack_24 = (undefined4)((ulong)lVar1 >> 0x20);
  *(undefined4 *)((long)in_FS_OFFSET + -0xbc) = local_28;
  *(undefined4 *)(in_FS_OFFSET + -0x17) = uStack_24;
                    /* try { // try from 006efbf5 to 006efbfc has its CatchHandler @ 006efca8 */
  FUN_006d7720(param_1);
  if (*param_1 != 2) {
    if (*param_1 == 0) {
      plVar3 = (long *)param_1[1];
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_006d78f0(param_1[1]);
        return;
      }
    }
    else {
      plVar3 = (long *)param_1[1];
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_006d7950(param_1[1]);
        return;
      }
    }
  }
  return;
}

