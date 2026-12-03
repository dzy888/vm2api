// FUN_006d7720

void FUN_006d7720(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  char cVar6;
  undefined8 uVar7;
  long unaff_RBX;
  long unaff_R14;
  long *in_FS_OFFSET;
  
  lVar1 = param_1[2];
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    lVar2 = in_FS_OFFSET[-0x1c];
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      uVar7 = FUN_006c3be0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711be0);
                    /* catch() { ... } // from try @ 006d77a0 with catch @ 006d787d */
      in_FS_OFFSET[-0x1e] = unaff_R14;
      in_FS_OFFSET[-0x1d] = unaff_RBX;
      in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar7);
    }
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    lVar2 = in_FS_OFFSET[-0x1c];
  }
  if (lVar2 == lVar1) {
    lVar2 = *param_1;
    lVar3 = param_1[1];
    *param_1 = 2;
    if (in_FS_OFFSET[-0x1f] != 0) {
                    /* try { // try from 006d77f1 to 006d77fc has its CatchHandler @ 006d78a3 */
      FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712070);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    in_FS_OFFSET[-0x1f] = -1;
    if (in_FS_OFFSET[-0x1e] != 2) {
      if (in_FS_OFFSET[-0x1e] == 0) {
        plVar4 = (long *)in_FS_OFFSET[-0x1d];
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
          FUN_006d78f0(in_FS_OFFSET[-0x1d]);
        }
      }
      else {
        plVar4 = (long *)in_FS_OFFSET[-0x1d];
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
                    /* try { // try from 006d77a0 to 006d77c3 has its CatchHandler @ 006d787d */
          FUN_006d7950(in_FS_OFFSET[-0x1d]);
        }
      }
    }
    in_FS_OFFSET[-0x1e] = lVar2;
    in_FS_OFFSET[-0x1d] = lVar3;
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
    in_FS_OFFSET[-0x1c] = lVar1 + -1;
  }
  else if (((DAT_00715f68 & 0x7fffffffffffffff) == 0) || (cVar6 = FUN_00694c00(), cVar6 != '\0')) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018df2a,0x135,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712088);
  }
  return;
}

