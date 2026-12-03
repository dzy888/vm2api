// FUN_006d8f80

void FUN_006d8f80(undefined8 *param_1)

{
  ulong uVar1;
  ulong *puVar2;
  long *plVar3;
  
  puVar2 = (ulong *)*param_1;
  if (puVar2 != (ulong *)0x0) {
    LOCK();
    uVar1 = *puVar2;
    *puVar2 = *puVar2 - 0x40;
    UNLOCK();
    if (uVar1 >> 6 == 1) {
      (**(code **)(puVar2[2] + 0x10))();
    }
    else if (uVar1 >> 6 == 0) {
                    /* try { // try from 006d8faa to 006d8fca has its CatchHandler @ 006d9000 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
  }
                    /* try { // try from 006d8fcf to 006d8fd3 has its CatchHandler @ 006d8ffb */
  FUN_006d9070(param_1 + 3);
  plVar3 = (long *)param_1[1];
  if (plVar3 != (long *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_006d8d80(param_1[1]);
      return;
    }
  }
  return;
}

