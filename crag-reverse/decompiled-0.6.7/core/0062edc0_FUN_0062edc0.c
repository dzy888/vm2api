// FUN_0062edc0

void FUN_0062edc0(long *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_50;
  long local_48;
  
  if (*(long *)(param_2 + 0x30) == -1) {
    local_50 = -1;
  }
  else {
    local_50 = *(long *)(param_2 + 0x40);
    if (local_50 == 0) {
      local_48 = 1;
      local_50 = 0;
    }
    else {
      uVar1 = *(undefined8 *)(param_2 + 0x38);
      local_48 = (*(code *)PTR_malloc_00713ae0)(local_50);
      if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_50);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_48,uVar1,local_50);
    }
  }
  lVar2 = *(long *)(param_2 + 0x10);
  lVar4 = 1;
  lVar5 = 1;
  if (lVar2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 8);
    lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar2);
    if (lVar5 == 0) {
                    /* try { // try from 0062ef45 to 0062ef51 has its CatchHandler @ 0062efa7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar2);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar5,uVar1,lVar2);
  }
  lVar3 = *(long *)(param_2 + 0x28);
  if (lVar3 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x20);
    lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar3);
    if (lVar4 == 0) {
                    /* try { // try from 0062ef54 to 0062ef60 has its CatchHandler @ 0062ef92 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar1,lVar3);
  }
  if (*(long *)(param_2 + 0x48) == -1) {
    lVar6 = -1;
  }
  else {
    lVar6 = *(long *)(param_2 + 0x58);
    if (lVar6 == 0) {
      param_2 = 1;
      lVar6 = 0;
    }
    else {
      uVar1 = *(undefined8 *)(param_2 + 0x50);
      param_2 = (*(code *)PTR_malloc_00713ae0)(lVar6);
      if (param_2 == 0) {
                    /* try { // try from 0062ef70 to 0062ef7c has its CatchHandler @ 0062ef7f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar6);
      }
      (*(code *)PTR_memcpy_00713ae8)(param_2,uVar1,lVar6);
    }
  }
  param_1[6] = local_50;
  param_1[7] = local_48;
  param_1[8] = local_50;
  *param_1 = lVar2;
  param_1[1] = lVar5;
  param_1[2] = lVar2;
  param_1[3] = lVar3;
  param_1[4] = lVar4;
  param_1[5] = lVar3;
  param_1[9] = lVar6;
  param_1[10] = param_2;
  param_1[0xb] = lVar6;
  return;
}

