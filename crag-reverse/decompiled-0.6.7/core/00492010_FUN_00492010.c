// FUN_00492010

void FUN_00492010(long *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (*(long *)(param_2 + 0x248) == -1) {
    FUN_006c1ed0(param_1,*(undefined8 *)(param_2 + 0x148),*(undefined8 *)(param_2 + 0x150),
                 "bridge.shm",10);
    return;
  }
  lVar1 = *(long *)(param_2 + 600);
  if (lVar1 == 0) {
    lVar3 = 1;
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x250);
    lVar3 = (*(code *)PTR_malloc_00713ae0)(lVar1);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar1);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar3,uVar2,lVar1);
  }
  *param_1 = lVar1;
  param_1[1] = lVar3;
  param_1[2] = lVar1;
  return;
}

