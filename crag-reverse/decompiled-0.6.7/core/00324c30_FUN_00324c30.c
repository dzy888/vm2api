// FUN_00324c30

undefined8 FUN_00324c30(char *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_48 [3];
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    plVar5 = (long *)*plVar1;
    if (param_1[1] != '\x01') {
      lVar4 = plVar5[2];
      if (*plVar5 == lVar4) {
        FUN_002ca600(plVar5,lVar4,1,1,1);
        lVar4 = plVar5[2];
      }
      *(undefined1 *)(plVar5[1] + lVar4) = 0x2c;
      plVar5[2] = lVar4 + 1;
      plVar5 = (long *)*plVar1;
    }
    param_1[1] = '\x02';
    FUN_00628a80(plVar5,param_2,param_3);
    plVar5 = (long *)*plVar1;
    lVar4 = plVar5[2];
    if (*plVar5 == lVar4) {
      FUN_002ca600(plVar5,lVar4,1,1,1);
      lVar4 = plVar5[2];
    }
    *(undefined1 *)(plVar5[1] + lVar4) = 0x3a;
    plVar5[2] = lVar4 + 1;
    plVar1 = (long *)*plVar1;
    if ((param_4 & 1) == 0) {
      lVar4 = plVar1[2];
      if ((ulong)(*plVar1 - lVar4) < 5) {
        FUN_002ca600(plVar1,lVar4,5,1,1);
        lVar4 = plVar1[2];
      }
      lVar2 = plVar1[1];
      *(undefined1 *)(lVar2 + 4 + lVar4) = 0x65;
      *(undefined4 *)(lVar2 + lVar4) = 0x736c6166;
      lVar4 = lVar4 + 5;
    }
    else {
      lVar4 = plVar1[2];
      if ((ulong)(*plVar1 - lVar4) < 4) {
        FUN_002ca600(plVar1,lVar4,4,1,1);
        lVar4 = plVar1[2];
      }
      *(undefined4 *)(plVar1[1] + lVar4) = 0x65757274;
      lVar4 = lVar4 + 4;
    }
    plVar1[2] = lVar4;
    uVar3 = 0;
  }
  else {
    local_48[0] = 10;
    uVar3 = FUN_00683a90(local_48,0,0);
  }
  return uVar3;
}

