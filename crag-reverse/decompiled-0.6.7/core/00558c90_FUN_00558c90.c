// FUN_00558c90

void FUN_00558c90(long *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  undefined1 local_34 [20];
  
  if (param_2 == 1) {
    lVar1 = FUN_00659e20(param_3,local_34,0x14);
    lVar3 = -(lVar1 + -0x14);
    lVar4 = 1;
    if (lVar1 != 0x14) {
      lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar3);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar3);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar4,local_34 + lVar1,lVar3);
    }
    *param_1 = lVar3;
    param_1[1] = lVar4;
    param_1[2] = lVar3;
  }
  else {
    puVar2 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *puVar2 = 0x656e6f6e;
    *param_1 = 4;
    param_1[1] = (long)puVar2;
    param_1[2] = 4;
  }
  return;
}

