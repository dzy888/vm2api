// FUN_006fc110

void FUN_006fc110(void)

{
  undefined8 *puVar1;
  uint uStack_6c;
  uint7 uStack_37;
  uint uStack_24;
  
  uStack_6c = uStack_6c & 0xffffff00;
  uStack_24 = uStack_24 & 0xffffff00;
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x70);
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 006fc1d8 to 006fc1eb has its CatchHandler @ 006fc1ee */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x70);
  }
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = (ulong)uStack_24 << 0x20;
  puVar1[8] = 1;
  puVar1[9] = (ulong)uStack_37 << 8;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[4] = 8;
  puVar1[5] = 0;
  puVar1[2] = (ulong)uStack_6c << 0x20;
  puVar1[3] = 0;
  *puVar1 = 1;
  puVar1[1] = 1;
  return;
}

