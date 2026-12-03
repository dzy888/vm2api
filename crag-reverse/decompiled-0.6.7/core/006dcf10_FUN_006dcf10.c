// FUN_006dcf10

undefined8 FUN_006dcf10(undefined **param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  ulong uVar5;
  long *in_FS_OFFSET;
  undefined1 local_19;
  undefined1 *local_18;
  undefined1 *local_10;
  
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    uVar5 = in_FS_OFFSET[-0x1f];
    if (uVar5 < 0x7fffffffffffffff) goto LAB_006dcf42;
LAB_006dcfff:
    param_1 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08;
    uVar5 = FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
  }
  else {
    local_19 = 1;
    if ((char)in_FS_OFFSET[-0x16] != '\x01') goto LAB_006dd019;
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    uVar5 = in_FS_OFFSET[-0x1f];
    if (0x7ffffffffffffffe < uVar5) goto LAB_006dcfff;
LAB_006dcf42:
    in_FS_OFFSET[-0x1f] = uVar5 + 1;
    lVar2 = in_FS_OFFSET[-0x1e];
    if (lVar2 != 2) {
      plVar3 = (long *)in_FS_OFFSET[-0x1d];
      LOCK();
      lVar1 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if ((int)lVar2 == 1) {
        if (-1 < lVar1) {
          in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
          return 1;
        }
      }
      else if (-1 < lVar1) {
        in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
        return 0;
      }
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
  }
  in_FS_OFFSET[-0x1f] = uVar5;
  local_19 = 0;
LAB_006dd019:
  local_18 = &local_19;
  local_10 = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
  FUN_00658950(&DAT_00164205,&local_18,param_1);
}

