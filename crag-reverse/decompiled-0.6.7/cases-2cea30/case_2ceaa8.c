
void case_2ceaa8(undefined1 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar1 = *(long *)(param_2 + 0x18);
  if (lVar1 == 0) {
    lVar3 = 1;
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    lVar3 = (*(code *)PTR_malloc_00713ae0)(lVar1);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar1);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar3,uVar2,lVar1);
  }
  *param_1 = 3;
  *(long *)(param_1 + 8) = lVar1;
  *(long *)(param_1 + 0x10) = lVar3;
  *(long *)(param_1 + 0x18) = lVar1;
  return;
}

