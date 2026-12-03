// FUN_006e6390

void FUN_006e6390(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 extraout_EDX;
  bool bVar3;
  long local_40;
  char *local_38;
  long local_30;
  
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x10);
  }
  *puVar2 = 1;
  puVar2[1] = 1;
                    /* try { // try from 006e63c5 to 006e63e4 has its CatchHandler @ 006e6526 */
  uVar1 = FUN_006daae0();
  FUN_006d1930(&local_40,"TOKIO_UNSTABLE_SHARDED_BLOCKING_QUEUE",0x25);
  if (local_40 == -1) {
    bVar3 = false;
  }
  else {
    if (local_30 == 0) {
      bVar3 = false;
    }
    else if (local_30 == 1) {
      bVar3 = *local_38 != '0';
    }
    else {
      bVar3 = true;
    }
    if (local_40 != 0) {
      (*(code *)PTR_free_00713af8)();
    }
  }
  param_1[6] = 0xffffffffffffffff;
  param_1[0xe] = 0x400;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[0xf] = 0x200;
  param_1[0xc] = puVar2;
  param_1[0xd] = &DAT_00712380;
  param_1[4] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0x1e] = 0x10000003d;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = uVar1;
  *(undefined4 *)((long)param_1 + 0xec) = extraout_EDX;
  *(undefined4 *)((long)param_1 + 0xf9) = 0;
  *(bool *)((long)param_1 + 0xfd) = bVar3;
  return;
}

