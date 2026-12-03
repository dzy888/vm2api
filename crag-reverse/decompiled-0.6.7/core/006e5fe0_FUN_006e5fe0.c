// FUN_006e5fe0

void FUN_006e5fe0(long param_1,long param_2)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  bool bVar4;
  
  if (param_2 != 0) {
    lVar3 = 1;
    do {
      puVar2 = *(ulong **)(param_1 + -8 + lVar3 * 8);
      LOCK();
      uVar1 = *puVar2;
      *puVar2 = *puVar2 - 0x40;
      UNLOCK();
      if (uVar1 >> 6 == 1) {
                    /* try { // try from 006e6014 to 006e6016 has its CatchHandler @ 006e606d */
        (**(code **)(puVar2[2] + 0x10))();
      }
      else if (uVar1 >> 6 == 0) {
                    /* try { // try from 006e6047 to 006e605e has its CatchHandler @ 006e606f */
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
      }
      bVar4 = lVar3 != param_2;
      lVar3 = lVar3 + 1;
    } while (bVar4);
  }
  return;
}

