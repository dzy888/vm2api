// FUN_00647e90

void FUN_00647e90(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_288;
  long local_280;
  undefined1 local_260 [560];
  
  if (param_3 == 0) {
    local_288 = 0;
    local_280 = 8;
  }
  else {
    lVar2 = param_3 * 0x230;
    local_280 = (*(code *)PTR_malloc_00713ae0)(lVar2);
    if (local_280 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar2);
    }
    lVar1 = 0;
    lVar3 = 0;
    do {
      local_288 = param_3;
      if (lVar2 == lVar1) break;
                    /* try { // try from 00647ef5 to 00647f05 has its CatchHandler @ 00647f77 */
      FUN_0062d260(local_260,param_2 + lVar1);
      lVar3 = lVar3 + 1;
      (*(code *)PTR_memcpy_00713ae8)(lVar1 + local_280,local_260,0x230);
      lVar1 = lVar1 + 0x230;
    } while (param_3 != lVar3);
  }
  param_1[2] = param_3;
  *param_1 = local_288;
  param_1[1] = local_280;
  return;
}

