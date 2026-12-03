// FUN_00552750

long FUN_00552750(undefined8 param_1)

{
  long lVar1;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [168];
  
  local_c8 = 1;
  local_c0 = 1;
  (*(code *)PTR_memcpy_00713ae8)(local_b8,param_1,0xa8);
  lVar1 = (*(code *)PTR_malloc_00713ae0)(0xb8);
  if (lVar1 == 0) {
                    /* try { // try from 005527b3 to 005527c1 has its CatchHandler @ 005527c4 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0xb8);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar1,&local_c8,0xb8);
  return lVar1;
}

