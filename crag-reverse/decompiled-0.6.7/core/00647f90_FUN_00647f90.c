// FUN_00647f90

void FUN_00647f90(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_120;
  long local_118;
  undefined1 local_f8 [200];
  
  if (param_3 == 0) {
    local_120 = 0;
    local_118 = 8;
  }
  else {
    lVar2 = param_3 * 200;
    local_118 = (*(code *)PTR_malloc_00713ae0)(lVar2);
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar2);
    }
    lVar1 = 0;
    lVar3 = 0;
    do {
      local_120 = param_3;
      if (lVar2 == lVar1) break;
                    /* try { // try from 00647ff5 to 00648005 has its CatchHandler @ 00648079 */
      FUN_00648a60(local_f8,param_2 + lVar1);
      lVar3 = lVar3 + 1;
      (*(code *)PTR_memcpy_00713ae8)(lVar1 + local_118,local_f8,200);
      lVar1 = lVar1 + 200;
    } while (param_3 != lVar3);
  }
  param_1[2] = param_3;
  *param_1 = local_120;
  param_1[1] = local_118;
  return;
}

