// FUN_0058eee0

long FUN_0058eee0(void)

{
  long lVar1;
  undefined1 local_40 [12];
  undefined8 local_30;
  undefined4 local_28;
  char local_20 [8];
  long local_18;
  uint local_10;
  
  lVar1 = 0;
  local_40 = FUN_006bd480(0);
  local_30 = 0;
  local_28 = 0;
  FUN_006bd370(local_20,local_40,&local_30);
  if (local_20[0] == '\0') {
    lVar1 = (ulong)local_10 / 1000000 + local_18 * 1000;
  }
  return lVar1;
}

