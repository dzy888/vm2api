// FUN_00329ad0

void FUN_00329ad0(undefined2 *param_1,undefined8 *param_2)

{
  char local_20;
  char local_1f;
  undefined8 local_18;
  
  FUN_002cd4f0(&local_20);
  if (local_20 != '\x01') {
    if (local_1f == '\0') {
      *param_1 = 0x200;
      return;
    }
    FUN_0030d4d0(&local_20,*param_2);
    if (local_20 != '\x01') {
      *(char *)((long)param_1 + 1) = local_1f;
      *(undefined1 *)param_1 = 0;
      return;
    }
  }
  *(undefined8 *)(param_1 + 4) = local_18;
  *(undefined1 *)param_1 = 1;
  return;
}

