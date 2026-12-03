// FUN_0021b8c0

long FUN_0021b8c0(long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = param_1;
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* try { // try from 0021b8ce to 0021b8d8 has its CatchHandler @ 0021b8f3 */
    lVar1 = FUN_004e3780(param_2,param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return lVar1;
}

