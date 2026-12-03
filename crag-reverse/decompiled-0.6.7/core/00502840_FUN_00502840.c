// FUN_00502840

void FUN_00502840(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long extraout_RDX;
  undefined1 uVar5;
  
  if (*(char *)(param_2 + 0x1f1) != '\0') {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
    return;
  }
  *(undefined1 *)(param_2 + 0x1f1) = 1;
  lVar1 = *(long *)(param_3 + 0x30);
  uVar5 = lVar1 == 0;
  if (lVar1 < 0) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  if ((bool)uVar5) {
    lVar4 = 1;
    lVar3 = *(long *)(param_2 + 0xc0);
  }
  else {
    uVar2 = *(undefined8 *)(param_3 + 0x28);
    lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar1);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar1);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar4,uVar2,lVar1);
    lVar3 = *(long *)(param_2 + 0xc0);
  }
  if (0 < lVar3) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 200));
  }
  *(long *)(param_2 + 0xc0) = lVar1;
  *(long *)(param_2 + 200) = lVar4;
  *(long *)(param_2 + 0xd0) = lVar1;
  FUN_00575c60();
  return;
}

