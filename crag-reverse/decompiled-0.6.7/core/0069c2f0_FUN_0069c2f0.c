// FUN_0069c2f0

void FUN_0069c2f0(long *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  
  lVar1 = (*(code *)PTR_realpath_00713e48)(param_2,0);
  if (lVar1 == 0) {
    piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    param_1[1] = (long)*piVar4 << 0x20 | 2;
    *param_1 = -1;
  }
  else {
    lVar2 = (*(code *)PTR_strlen_00713b98)(lVar1);
    if (lVar2 == 0) {
      lVar3 = 1;
    }
    else {
      lVar3 = (*(code *)PTR_malloc_00713ae0)(lVar2);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar2);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar3,lVar1,lVar2);
    }
    (*(code *)PTR_free_00713af8)(lVar1);
    *param_1 = lVar2;
    param_1[1] = lVar3;
    param_1[2] = lVar2;
  }
  return;
}

