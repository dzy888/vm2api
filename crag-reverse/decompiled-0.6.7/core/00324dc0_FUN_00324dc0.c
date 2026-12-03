// FUN_00324dc0

undefined8 FUN_00324dc0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 local_58 [5];
  
  if (*param_1 != '\0') {
    local_58[0] = 10;
    uVar4 = FUN_00683a90(local_58,0,0);
    return uVar4;
  }
  plVar1 = *(long **)(param_1 + 8);
  plVar6 = (long *)*plVar1;
  if (param_1[1] != '\x01') {
    lVar2 = plVar6[2];
    if (*plVar6 == lVar2) {
      FUN_002ca600(plVar6,lVar2,1,1,1);
      lVar2 = plVar6[2];
    }
    *(undefined1 *)(plVar6[1] + lVar2) = 0x2c;
    plVar6[2] = lVar2 + 1;
    plVar6 = (long *)*plVar1;
  }
  param_1[1] = '\x02';
  FUN_00628a80(plVar6,param_2,param_3);
  plVar6 = (long *)*plVar1;
  lVar2 = plVar6[2];
  if (*plVar6 == lVar2) {
    FUN_002ca600(plVar6,lVar2,1,1,1);
    lVar2 = plVar6[2];
  }
  *(undefined1 *)(plVar6[1] + lVar2) = 0x3a;
  plVar6[2] = lVar2 + 1;
  plVar1 = (long *)*plVar1;
  lVar3 = FUN_00679580(param_4,local_58);
  uVar5 = 0x14 - lVar3;
  lVar2 = plVar1[2];
  if ((ulong)(*plVar1 - lVar2) < uVar5) {
    FUN_002ca600(plVar1,lVar2,uVar5,1,1);
    lVar2 = plVar1[2];
  }
  else if ((int)lVar3 == 0x14) goto LAB_00324e6b;
  (*(code *)PTR_memcpy_00713ae8)(plVar1[1] + lVar2,(long)local_58 + lVar3,uVar5);
LAB_00324e6b:
  plVar1[2] = lVar2 + uVar5;
  return 0;
}

