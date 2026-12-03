// FUN_006d8490

void FUN_006d8490(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  bool bVar4;
  
  if (param_2 != 0) {
    lVar3 = 1;
    do {
      puVar2 = (ulong *)*param_1;
      LOCK();
      uVar1 = *puVar2;
      *puVar2 = *puVar2 - 0x80;
      UNLOCK();
      if (uVar1 < 0x80) {
                    /* try { // try from 006d8505 to 006d851c has its CatchHandler @ 006d8521 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018e12f,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124b8);
      }
      if (uVar1 < 0xc0) {
                    /* try { // try from 006d84f6 to 006d84f8 has its CatchHandler @ 006d851f */
        (**(code **)(puVar2[2] + 0x10))();
      }
      param_1 = param_1 + 2;
      bVar4 = lVar3 != param_2;
      lVar3 = lVar3 + 1;
    } while (bVar4);
  }
  return;
}

