// FUN_00212280

long FUN_00212280(long param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  
  lVar1 = param_4[1];
                    /* try { // try from 00212297 to 0021229e has its CatchHandler @ 002122b7 */
  FUN_006c4220(param_1 + 0x60,param_2,param_3,lVar1,param_4[2]);
  if (*param_4 != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  return param_1;
}

