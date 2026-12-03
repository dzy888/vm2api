// FUN_006f6b50

void FUN_006f6b50(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  uint3 uStack_24;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 006f6bdf to 006f6bed has its CatchHandler @ 006f6bf0 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x18);
  }
  *puVar1 = 1;
  puVar1[1] = 1;
  *(undefined4 *)(puVar1 + 2) = param_2;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = puVar1;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(ulong *)((long)param_1 + 0xd) = (ulong)uStack_24;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  *(undefined4 *)((long)param_1 + 0x1d) = 0;
  param_1[5] = 2;
  param_1[6] = 0;
  param_1[7] = 1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0xff;
  param_1[0xc] = 0x200000;
  return;
}

