// FUN_002f45b0

long * FUN_002f45b0(long *param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  
  puVar1 = PTR_bcmp_00713b08;
  plVar5 = (long *)param_1[1];
  plVar2 = (long *)*param_1;
  if ((long *)*param_1 == plVar5) {
    plVar5 = (long *)0x0;
  }
  else {
    do {
      plVar4 = plVar2;
      if ((*(long *)(*plVar4 + 0xf8) == param_3) &&
         (iVar3 = (*(code *)puVar1)(*(undefined8 *)(*plVar4 + 0xf0),param_2,param_3), iVar3 == 0)) {
        plVar5 = plVar4;
        goto LAB_002f461b;
      }
      plVar2 = plVar4 + 2;
    } while (plVar4 + 2 != plVar5);
    plVar5 = (long *)0x0;
LAB_002f461b:
    *param_1 = (long)(plVar4 + 2);
  }
  return plVar5;
}

