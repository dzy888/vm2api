// FUN_00323d80

long FUN_00323d80(char *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_38;
  long *local_30;
  
  if (*param_1 != '\0') {
    local_38 = 10;
    lVar3 = FUN_00683a90(&local_38,0,0);
    return lVar3;
  }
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
  FUN_00628a80(plVar4,"tool_filter",0xb);
  plVar4 = (long *)*plVar1;
  lVar3 = plVar4[2];
  if (*plVar4 == lVar3) {
    FUN_002ca600(plVar4,lVar3,1,1,1);
    lVar3 = plVar4[2];
  }
  *(undefined1 *)(plVar4[1] + lVar3) = 0x3a;
  plVar4[2] = lVar3 + 1;
  lVar3 = *param_2;
  if (lVar3 == -2) {
    plVar1 = (long *)*plVar1;
    lVar3 = plVar1[2];
    if ((ulong)(*plVar1 - lVar3) < 4) {
      FUN_002ca600(plVar1,lVar3,4,1,1);
      lVar3 = plVar1[2];
    }
    *(undefined4 *)(plVar1[1] + lVar3) = 0x6c6c756e;
    plVar1[2] = lVar3 + 4;
  }
  else {
    plVar4 = (long *)*plVar1;
    lVar2 = plVar4[2];
    if (*plVar4 == lVar2) {
      FUN_002ca600(plVar4,lVar2,1,1,1);
      lVar2 = plVar4[2];
    }
    *(undefined1 *)(plVar4[1] + lVar2) = 0x7b;
    plVar4[2] = lVar2 + 1;
    local_38 = CONCAT62(local_38._2_6_,0x100);
    local_30 = plVar1;
    lVar2 = FUN_00324c30(&local_38,&DAT_00155800,0x10,(int)param_2[3]);
    if (lVar2 != 0) {
      return lVar2;
    }
    lVar2 = FUN_00324c30(&local_38,"allow_read_file",0xf,*(undefined1 *)((long)param_2 + 0x19));
    if (lVar2 != 0) {
      return lVar2;
    }
    lVar2 = FUN_00324c30(&local_38,&DAT_00153c40,0x10,*(undefined1 *)((long)param_2 + 0x1a));
    if (lVar2 != 0) {
      return lVar2;
    }
    lVar2 = FUN_00324c30(&local_38,"allow_web_fetch",0xf,*(undefined1 *)((long)param_2 + 0x1b));
    if (lVar2 != 0) {
      return lVar2;
    }
    lVar2 = FUN_00324c30(&local_38,"allow_image_gen",0xf,*(undefined4 *)((long)param_2 + 0x1c));
    if (lVar2 != 0) {
      return lVar2;
    }
    lVar2 = FUN_00324c30(&local_38,"allow_subagents",0xf,*(undefined1 *)((long)param_2 + 0x1d));
    if (lVar2 != 0) {
      return lVar2;
    }
    if ((lVar3 != -1) && (lVar3 = FUN_00323be0(&local_38,"forced_mcp_tool",0xf,param_2), lVar3 != 0)
       ) {
      return lVar3;
    }
    FUN_0062efd0(&local_38);
  }
  return 0;
}

