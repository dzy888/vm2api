// FUN_0021b870

long FUN_0021b870(long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = param_1;
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* try { // try from 0021b87e to 0021b888 has its CatchHandler @ 0021b8a3 */
    lVar1 = FUN_004e24d0(param_2,param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return lVar1;
}

