// FUN_00649b60

void FUN_00649b60(long *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_60;
  long lStack_58;
  long local_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  lVar1 = *(long *)(param_2 + 0x10);
  lVar5 = 1;
  lVar4 = 1;
  if (lVar1 != 0) {
    uVar2 = *(undefined8 *)(param_2 + 8);
    lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar1);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar1);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar2,lVar1);
  }
  lVar3 = *(long *)(param_2 + 0x28);
  if (lVar3 != 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar3);
    if (lVar5 == 0) {
                    /* try { // try from 00649c71 to 00649c7d has its CatchHandler @ 00649c80 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar5,uVar2,lVar3);
  }
                    /* try { // try from 00649bf2 to 00649bfb has its CatchHandler @ 00649c98 */
  FUN_00647d50(&local_60,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
                    /* try { // try from 00649c04 to 00649c0d has its CatchHandler @ 00649c85 */
  FUN_006481b0(&local_48,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58));
  *param_1 = lVar1;
  param_1[1] = lVar4;
  param_1[2] = lVar1;
  param_1[3] = lVar3;
  param_1[4] = lVar5;
  param_1[5] = lVar3;
  param_1[6] = local_60;
  param_1[7] = lStack_58;
  param_1[8] = local_50;
  param_1[9] = local_48;
  param_1[10] = lStack_40;
  param_1[0xb] = local_38;
  return;
}

