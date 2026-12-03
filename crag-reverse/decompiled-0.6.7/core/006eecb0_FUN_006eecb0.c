// FUN_006eecb0

void FUN_006eecb0(undefined8 *param_1)

{
  long lVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  
  lVar1 = param_1[1];
  while( true ) {
    if (lVar1 == 0) {
      return;
    }
    puVar2 = (ulong *)*param_1;
    puVar3 = (ulong *)*puVar2;
    if (puVar3 == (ulong *)0x0) break;
    uVar4 = puVar3[1];
    *puVar2 = uVar4;
    if (uVar4 == 0) {
      puVar2[1] = 0;
    }
    puVar3[1] = 0;
    param_1[1] = lVar1 + -1;
    LOCK();
    uVar4 = *puVar3;
    *puVar3 = *puVar3 - 0x40;
    UNLOCK();
    if (uVar4 >> 6 == 1) {
      (**(code **)(puVar3[2] + 0x10))();
    }
    else if (uVar4 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
    lVar1 = param_1[1];
  }
  param_1[1] = lVar1 + -1;
  return;
}

