// FUN_006bc100

long FUN_006bc100(void)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(1);
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(1,1);
  }
  *puVar1 = 2;
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar2 == (undefined8 *)0x0) {
                    /* try { // try from 006bc16c to 006bc17a has its CatchHandler @ 006bc17d */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *puVar2 = puVar1;
  puVar2[1] = &DAT_00711818;
  puVar2[2] = FUN_00651b50;
  puVar2[3] = &LAB_00651bb0;
  *(undefined1 *)(puVar2 + 4) = 0x14;
  return (long)puVar2 + 1;
}

