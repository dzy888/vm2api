// FUN_00693420

void FUN_00693420(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_24;
  
  cVar1 = *(char *)*param_1;
  *(char *)*param_1 = '\0';
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a60);
  }
  puVar3 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x30);
  if (puVar3 == (undefined8 *)0x0) {
                    /* try { // try from 0069353f to 00693552 has its CatchHandler @ 006935b5 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(0x10,0x30);
  }
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined4 *)((long)puVar3 + 0x24) = 0;
  *(undefined4 *)(puVar3 + 5) = uStack_60;
  *(undefined4 *)((long)puVar3 + 0x2c) = uStack_5c;
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined4 *)((long)puVar3 + 0x14) = 0;
  *(undefined4 *)(puVar3 + 3) = 8;
  *(undefined4 *)((long)puVar3 + 0x1c) = 0;
  *puVar3 = 1;
  puVar3[1] = 0;
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xa8);
  if (puVar4 == (undefined8 *)0x0) {
                    /* try { // try from 00693555 to 00693563 has its CatchHandler @ 006935a1 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0xa8);
  }
  *puVar4 = 0;
  uStack_24 = (undefined4)((ulong)puVar3 >> 0x20);
  puVar5 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x50);
  if (puVar5 == (undefined4 *)0x0) {
                    /* try { // try from 00693566 to 00693574 has its CatchHandler @ 0069358f */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x50);
  }
  *(undefined8 *)(puVar5 + 0x10) = 0;
  *(undefined8 *)(puVar5 + 0x12) = 0;
  uStack_50 = SUB84(puVar4,0);
  uStack_4c = (undefined4)((ulong)puVar4 >> 0x20);
  puVar5[0xc] = 0;
  puVar5[0xd] = 0;
  puVar5[0xe] = uStack_50;
  puVar5[0xf] = uStack_4c;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[4] = (int)puVar3;
  puVar5[5] = uStack_24;
  puVar5[6] = 0;
  puVar5[7] = 0;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  lVar2 = (long)DAT_00715e80;
  LOCK();
  DAT_00715e80 = puVar5;
  UNLOCK();
  if (lVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: old.is_null()",0x1f,
                 &PTR_s__work_vendor_signal_hook_registr_00710510);
  }
  return;
}

