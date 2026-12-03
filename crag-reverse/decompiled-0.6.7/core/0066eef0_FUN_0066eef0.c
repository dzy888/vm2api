// FUN_0066eef0

long FUN_0066eef0(undefined1 param_1)

{
  undefined1 *puVar1;
  long *plVar2;
  
  puVar1 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(1);
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(1,1);
  }
  *puVar1 = param_1;
  plVar2 = (long *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (plVar2 == (long *)0x0) {
                    /* try { // try from 0066ef5b to 0066ef69 has its CatchHandler @ 0066ef6c */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *plVar2 = (long)puVar1;
  plVar2[1] = (long)&DAT_0070f7a8;
  plVar2[2] = (long)FUN_00651b50;
  plVar2[3] = (long)&LAB_00651bb0;
  *(undefined1 *)(plVar2 + 4) = 0x14;
  return (long)plVar2 + 1;
}

