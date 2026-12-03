// FUN_0032b6d0

undefined8 FUN_0032b6d0(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar3 = PTR_bcmp_00713b08;
  lVar1 = *param_1;
  lVar2 = param_1[1];
  if (lVar1 != lVar2) {
    do {
      lVar5 = lVar1 + 0x858;
      if ((((*(long *)(lVar1 + 0x6f8) == -1) && (*(long *)(lVar1 + 0x790) == -1)) &&
          (*(long *)(lVar1 + 0x678) == param_3)) &&
         (iVar4 = (*(code *)puVar3)(*(undefined8 *)(lVar1 + 0x670),param_2,param_3), iVar4 == 0)) {
        *param_1 = lVar5;
        return 1;
      }
      lVar1 = lVar5;
    } while (lVar5 != lVar2);
    *param_1 = lVar5;
  }
  puVar3 = PTR_bcmp_00713b08;
  lVar1 = param_1[2];
  lVar2 = param_1[3];
  if (lVar1 == lVar2) {
    uVar6 = 0;
  }
  else {
    do {
      lVar5 = lVar1 + 0x858;
      if (((*(long *)(lVar1 + 0x6f8) == -1) && (*(long *)(lVar1 + 0x790) == -1)) &&
         ((*(long *)(lVar1 + 0x678) == param_3 &&
          (iVar4 = (*(code *)puVar3)(*(undefined8 *)(lVar1 + 0x670),param_2,param_3), iVar4 == 0))))
      {
        uVar6 = 1;
        goto LAB_0032b7b9;
      }
      lVar1 = lVar5;
    } while (lVar5 != lVar2);
    uVar6 = 0;
LAB_0032b7b9:
    param_1[2] = lVar5;
  }
  return uVar6;
}

