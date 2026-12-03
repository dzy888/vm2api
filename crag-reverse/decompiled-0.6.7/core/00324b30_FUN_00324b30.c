// FUN_00324b30

undefined8 FUN_00324b30(char *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_40 [3];
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    plVar4 = (long *)*plVar1;
    if (param_1[1] != '\x01') {
      lVar3 = plVar4[2];
      if (*plVar4 == lVar3) {
        FUN_002ca600(plVar4,lVar3,1,1,1);
        lVar3 = plVar4[2];
      }
      *(undefined1 *)(plVar4[1] + lVar3) = 0x2c;
      plVar4[2] = lVar3 + 1;
      plVar4 = (long *)*plVar1;
    }
    param_1[1] = '\x02';
    FUN_00628a80(plVar4,"sha256",6);
    plVar4 = (long *)*plVar1;
    lVar3 = plVar4[2];
    if (*plVar4 == lVar3) {
      FUN_002ca600(plVar4,lVar3,1,1,1);
      lVar3 = plVar4[2];
    }
    *(undefined1 *)(plVar4[1] + lVar3) = 0x3a;
    plVar4[2] = lVar3 + 1;
    FUN_00628a80(*plVar1,param_2,param_3);
    uVar2 = 0;
  }
  else {
    local_40[0] = 10;
    uVar2 = FUN_00683a90(local_40,0,0);
  }
  return uVar2;
}

