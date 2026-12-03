// FUN_00647d50

void FUN_00647d50(long *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_60;
  long local_58;
  
  if (param_3 == 0) {
    local_60 = 0;
    local_58 = 8;
  }
  else {
    local_58 = (*(code *)PTR_malloc_00713ae0)();
    if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,param_3 * 0x18);
    }
    lVar4 = 0;
    lVar5 = 0;
    do {
      local_60 = param_3;
      if (param_3 * 0x18 == lVar4) break;
      lVar1 = *(long *)(param_2 + 0x10);
      if (lVar1 == 0) {
        lVar3 = 1;
      }
      else {
        uVar2 = *(undefined8 *)(param_2 + 8);
        lVar3 = (*(code *)PTR_malloc_00713ae0)(lVar1);
        if (lVar3 == 0) {
                    /* try { // try from 00647e52 to 00647e5e has its CatchHandler @ 00647e6f */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar1);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar3,uVar2,lVar1);
      }
      lVar5 = lVar5 + 1;
      param_2 = param_2 + 0x18;
      *(long *)(local_58 + lVar4) = lVar1;
      *(long *)(local_58 + 8 + lVar4) = lVar3;
      *(long *)(local_58 + 0x10 + lVar4) = lVar1;
      lVar4 = lVar4 + 0x18;
    } while (param_3 != lVar5);
  }
  param_1[2] = param_3;
  *param_1 = local_60;
  param_1[1] = local_58;
  return;
}

