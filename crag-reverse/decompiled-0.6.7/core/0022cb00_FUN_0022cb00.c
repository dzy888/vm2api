// FUN_0022cb00

void FUN_0022cb00(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (param_3 != 0) {
    lVar3 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar3,param_2,param_3);
    lVar4 = param_1[1];
    lVar1 = param_1[2];
    if (lVar1 != 0) {
      lVar5 = 0;
      do {
        if (*(long *)(lVar4 + 0x10 + lVar5) == param_3) {
          iVar2 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar4 + 8 + lVar5),lVar3,param_3);
          if (iVar2 == 0) {
            (*(code *)PTR_free_00713af8)(lVar3);
            return;
          }
        }
        lVar5 = lVar5 + 0x18;
      } while (lVar1 * 0x18 != lVar5);
    }
    if (lVar1 == *param_1) {
                    /* try { // try from 0022cbb5 to 0022cbbc has its CatchHandler @ 0022cbf7 */
      FUN_006b2570(param_1);
      lVar4 = param_1[1];
    }
    *(long *)(lVar4 + lVar1 * 0x18) = param_3;
    *(long *)(lVar4 + 8 + lVar1 * 0x18) = lVar3;
    *(long *)(lVar4 + 0x10 + lVar1 * 0x18) = param_3;
    param_1[2] = lVar1 + 1;
  }
  return;
}

