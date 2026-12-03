// FUN_006b02e0

void FUN_006b02e0(undefined8 *param_1,long *param_2,char param_3)

{
  uint *puVar1;
  
  if (param_3 == '\b') {
    puVar1 = (uint *)*param_2;
    if (7 < (ulong)param_2[1]) {
      *param_2 = (long)(puVar1 + 2);
      param_2[1] = param_2[1] - 8;
      param_1[1] = ((ulong)*puVar1 << 8 | (ulong)(uint3)puVar1[1] << 0x28) >> 8 |
                   (ulong)*(byte *)((long)puVar1 + 7) << 0x38;
      *(undefined1 *)param_1 = 0xff;
      return;
    }
  }
  else {
    puVar1 = (uint *)*param_2;
    if (3 < (ulong)param_2[1]) {
      *param_2 = (long)(puVar1 + 1);
      param_2[1] = param_2[1] - 4;
      param_1[1] = (ulong)*puVar1;
      *(undefined1 *)param_1 = 0xff;
      return;
    }
  }
  *param_1 = 0x13;
  param_1[1] = puVar1;
  return;
}

