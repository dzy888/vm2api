// FUN_006481b0

void FUN_006481b0(long *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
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
      FUN_006516ab(8,param_3 * 0x30);
    }
    lVar7 = 0;
    lVar5 = 0;
    do {
      local_60 = param_3;
      if (param_3 * 0x30 == lVar7) break;
      lVar1 = *(long *)(param_2 + 0x10);
      lVar6 = 1;
      if (lVar1 != 0) {
        uVar2 = *(undefined8 *)(param_2 + 8);
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar1);
        if (lVar6 == 0) {
                    /* try { // try from 00648322 to 00648332 has its CatchHandler @ 00648368 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar1);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar2,lVar1);
      }
      lVar4 = 1;
      lVar3 = *(long *)(param_2 + 0x28);
      if (lVar3 != 0) {
        uVar2 = *(undefined8 *)(param_2 + 0x20);
        lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar3);
        if (lVar4 == 0) {
                    /* try { // try from 00648335 to 00648341 has its CatchHandler @ 00648353 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar3);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar2,lVar3);
      }
      param_2 = param_2 + 0x30;
      lVar5 = lVar5 + 1;
      *(long *)(local_58 + lVar7) = lVar1;
      *(long *)(local_58 + 8 + lVar7) = lVar6;
      *(long *)(local_58 + 0x10 + lVar7) = lVar1;
      *(long *)(local_58 + 0x18 + lVar7) = lVar3;
      *(long *)(local_58 + 0x20 + lVar7) = lVar4;
      *(long *)(local_58 + 0x28 + lVar7) = lVar3;
      lVar7 = lVar7 + 0x30;
    } while (param_3 != lVar5);
  }
  param_1[2] = param_3;
  *param_1 = local_60;
  param_1[1] = local_58;
  return;
}

