// FUN_003243f0

undefined8 FUN_003243f0(char *param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 local_48;
  
  if (*param_1 != '\0') {
    local_48 = 10;
    uVar4 = FUN_00683a90(&local_48,0,0);
    return uVar4;
  }
  plVar1 = *(long **)(param_1 + 8);
  plVar6 = (long *)*plVar1;
  if (param_1[1] != '\x01') {
    lVar3 = plVar6[2];
    if (*plVar6 == lVar3) {
      FUN_002ca600(plVar6,lVar3,1,1,1);
      lVar3 = plVar6[2];
    }
    *(undefined1 *)(plVar6[1] + lVar3) = 0x2c;
    plVar6[2] = lVar3 + 1;
    plVar6 = (long *)*plVar1;
  }
  param_1[1] = '\x02';
  FUN_00628a80(plVar6,"thinking_level",0xe);
  plVar6 = (long *)*plVar1;
  lVar3 = plVar6[2];
  if (*plVar6 == lVar3) {
    FUN_002ca600(plVar6,lVar3,1,1,1);
    lVar3 = plVar6[2];
  }
  *(undefined1 *)(plVar6[1] + lVar3) = 0x3a;
  plVar6[2] = lVar3 + 1;
  plVar1 = (long *)*plVar1;
  iVar2 = -param_2;
  if (-param_2 < 0) {
    iVar2 = param_2;
  }
  lVar3 = FUN_00679470(iVar2,(long)&local_48 + 1);
  if (param_2 < 0) {
    *(undefined1 *)((long)&local_48 + lVar3) = 0x2d;
  }
  else {
    lVar3 = lVar3 + 1;
  }
  uVar5 = 0xb - lVar3;
  lVar7 = plVar1[2];
  if ((ulong)(*plVar1 - lVar7) < uVar5) {
    FUN_002ca600(plVar1,lVar7,uVar5,1,1);
    lVar7 = plVar1[2];
  }
  else if ((int)lVar3 == 0xb) goto LAB_003244ba;
  (*(code *)PTR_memcpy_00713ae8)(plVar1[1] + lVar7,(long)&local_48 + lVar3,uVar5);
LAB_003244ba:
  plVar1[2] = lVar7 + uVar5;
  return 0;
}

