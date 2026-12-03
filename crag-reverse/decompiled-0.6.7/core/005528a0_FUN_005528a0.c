// FUN_005528a0

long FUN_005528a0(long *param_1)

{
  long lVar1;
  long lVar2;
  int local_30 [4];
  long local_20;
  
  if (*(char *)((long)param_1 + 0x41) == '\0') {
    lVar1 = param_1[2];
    FUN_006367b0(local_30,param_1 + 2);
    if (local_30[0] == 1) {
      lVar2 = *param_1;
      *param_1 = local_20;
      return lVar1 + lVar2;
    }
    if (*(char *)((long)param_1 + 0x41) == '\0') {
      *(undefined1 *)((long)param_1 + 0x41) = 1;
      if ((param_1[1] != *param_1 | *(byte *)(param_1 + 8)) == 1) {
        return *param_1 + param_1[2];
      }
    }
  }
  return 0;
}

