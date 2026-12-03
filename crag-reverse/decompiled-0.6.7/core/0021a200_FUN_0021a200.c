// FUN_0021a200

long FUN_0021a200(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 0021a242 to 0021a250 has its CatchHandler @ 0021a253 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *puVar1 = 1;
  puVar1[1] = &DAT_0070e108;
  puVar1[2] = FUN_00651b50;
  puVar1[3] = &LAB_00651bb0;
  *(undefined1 *)(puVar1 + 4) = 0x25;
  return (long)puVar1 + 1;
}

