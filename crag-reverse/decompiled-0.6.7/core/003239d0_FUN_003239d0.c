// FUN_003239d0

undefined8
FUN_003239d0(char *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_48 [3];
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    plVar6 = (long *)*plVar1;
    if (param_1[1] != '\x01') {
      lVar5 = plVar6[2];
      if (*plVar6 == lVar5) {
        FUN_002ca600(plVar6,lVar5,1,1,1);
        lVar5 = plVar6[2];
      }
      *(undefined1 *)(plVar6[1] + lVar5) = 0x2c;
      plVar6[2] = lVar5 + 1;
      plVar6 = (long *)*plVar1;
    }
    param_1[1] = '\x02';
    FUN_00628a80(plVar6,param_2,param_3);
    plVar6 = (long *)*plVar1;
    lVar5 = plVar6[2];
    if (*plVar6 == lVar5) {
      FUN_002ca600(plVar6,lVar5,1,1,1);
      lVar5 = plVar6[2];
    }
    *(undefined1 *)(plVar6[1] + lVar5) = 0x3a;
    plVar6[2] = lVar5 + 1;
    plVar1 = (long *)*plVar1;
    lVar5 = plVar1[2];
    if (*plVar1 == lVar5) {
      FUN_002ca600(plVar1,lVar5,1,1,1);
      lVar5 = plVar1[2];
    }
    *(undefined1 *)(plVar1[1] + lVar5) = 0x5b;
    lVar5 = lVar5 + 1;
    plVar1[2] = lVar5;
    if (param_5 != 0) {
      FUN_00628a80(plVar1,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_4 + 0x10));
      if (param_5 != 1) {
        lVar5 = 0;
        do {
          uVar4 = *(undefined8 *)(param_4 + 0x20 + lVar5);
          uVar2 = *(undefined8 *)(param_4 + 0x28 + lVar5);
          lVar3 = plVar1[2];
          if (*plVar1 == lVar3) {
            FUN_002ca600(plVar1,lVar3,1,1,1);
            lVar3 = plVar1[2];
          }
          *(undefined1 *)(plVar1[1] + lVar3) = 0x2c;
          plVar1[2] = lVar3 + 1;
          FUN_00628a80(plVar1,uVar4,uVar2);
          lVar5 = lVar5 + 0x18;
        } while (param_5 * 0x18 + -0x18 != lVar5);
      }
      lVar5 = plVar1[2];
    }
    if (*plVar1 == lVar5) {
      FUN_002ca600(plVar1,lVar5,1,1,1);
      lVar5 = plVar1[2];
    }
    *(undefined1 *)(plVar1[1] + lVar5) = 0x5d;
    plVar1[2] = lVar5 + 1;
    uVar4 = 0;
  }
  else {
    local_48[0] = 10;
    uVar4 = FUN_00683a90(local_48,0,0);
  }
  return uVar4;
}

