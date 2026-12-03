// FUN_00324000

undefined8 FUN_00324000(char *param_1,char param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 local_38 [3];
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    plVar5 = (long *)*plVar1;
    if (param_1[1] != '\x01') {
      lVar3 = plVar5[2];
      if (*plVar5 == lVar3) {
        FUN_002ca600(plVar5,lVar3,1,1,1);
        lVar3 = plVar5[2];
      }
      *(undefined1 *)(plVar5[1] + lVar3) = 0x2c;
      plVar5[2] = lVar3 + 1;
      plVar5 = (long *)*plVar1;
    }
    param_1[1] = '\x02';
    FUN_00628a80(plVar5,"system_prompt_mode",0x12);
    plVar5 = (long *)*plVar1;
    lVar3 = plVar5[2];
    if (*plVar5 == lVar3) {
      FUN_002ca600(plVar5,lVar3,1,1,1);
      lVar3 = plVar5[2];
    }
    *(undefined1 *)(plVar5[1] + lVar3) = 0x3a;
    plVar5[2] = lVar3 + 1;
    if (param_2 == '\x01') {
      pcVar4 = &DAT_00158ae8;
      uVar2 = 4;
    }
    else {
      pcVar4 = "official_full";
      uVar2 = 0xd;
    }
    FUN_00628a80(*plVar1,pcVar4,uVar2);
    uVar2 = 0;
  }
  else {
    local_38[0] = 10;
    uVar2 = FUN_00683a90(local_38,0,0);
  }
  return uVar2;
}

