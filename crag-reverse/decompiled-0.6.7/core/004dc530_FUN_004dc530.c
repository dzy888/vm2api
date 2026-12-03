// FUN_004dc530

undefined8 FUN_004dc530(long param_1,uint param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  if ((*(uint *)(param_1 + 0x60) == 0 || param_2 <= *(uint *)(param_1 + 0x60)) &&
     (lVar1 = *(long *)(param_1 + 0x40), lVar1 != 0)) {
    lVar2 = *(long *)(param_1 + 0x38);
    lVar4 = 0;
    do {
      if (((*(uint *)(lVar2 + 0x18 + lVar4) == param_2) &&
          (*(long *)(lVar2 + 0x10 + lVar4) == param_4)) &&
         (iVar3 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar2 + 8 + lVar4),param_3,param_4),
         iVar3 == 0)) {
        return 1;
      }
      lVar4 = lVar4 + 0x20;
    } while (lVar1 * 0x20 != lVar4);
  }
  return 0;
}

