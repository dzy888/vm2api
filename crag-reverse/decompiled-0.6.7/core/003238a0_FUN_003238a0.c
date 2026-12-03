// FUN_003238a0

undefined8 FUN_003238a0(char *param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_40 [3];
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    FUN_003279b0(plVar1 + 1,*plVar1,param_1[1] == '\x01');
    param_1[1] = '\x02';
    FUN_00628a80(*plVar1,param_2,param_3);
    plVar2 = (long *)*plVar1;
    lVar4 = plVar2[2];
    if ((ulong)(*plVar2 - lVar4) < 2) {
      FUN_002ca600(plVar2,lVar4,2,1,1);
      lVar4 = plVar2[2];
    }
    *(undefined2 *)(plVar2[1] + lVar4) = 0x203a;
    plVar2[2] = lVar4 + 2;
    plVar2 = (long *)*plVar1;
    if (*param_4 == -1) {
      lVar4 = plVar2[2];
      if ((ulong)(*plVar2 - lVar4) < 4) {
        FUN_002ca600(plVar2,lVar4,4,1,1);
        lVar4 = plVar2[2];
      }
      *(undefined4 *)(plVar2[1] + lVar4) = 0x6c6c756e;
      plVar2[2] = lVar4 + 4;
    }
    else {
      FUN_00628a80(plVar2,param_4[1],param_4[2]);
    }
    *(undefined1 *)(plVar1 + 4) = 1;
    uVar3 = 0;
  }
  else {
    local_40[0] = 10;
    uVar3 = FUN_00683a90(local_40,0,0);
  }
  return uVar3;
}

