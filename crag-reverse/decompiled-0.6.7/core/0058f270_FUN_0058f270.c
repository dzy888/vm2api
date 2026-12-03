// FUN_0058f270

void FUN_0058f270(long param_1,undefined8 param_2)

{
  char *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  undefined8 *local_38;
  undefined1 *local_30;
  undefined1 local_28 [24];
  
  local_48 = (undefined1 *)&local_68;
  local_68 = "failed to prepare per-session workspace and systemPrompt.append";
  local_60 = 0x3f;
  local_50 = &PTR_LAB_00706c18;
  local_40 = &LAB_0062ad60;
  local_38 = &local_58;
  local_30 = &LAB_0062acf0;
  local_58 = param_2;
  FUN_00651c70(local_28,&DAT_001611c6,&local_48);
  FUN_0021b680(param_1,500,"rules_apply_failed",0x12,local_28);
  *(undefined1 *)(param_1 + 0x5c) = 2;
  return;
}

