// FUN_00261390

void FUN_00261390(long param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x18);
  if (cVar1 == '\x03') {
    FUN_002773f0(param_1 + 0x20);
    return;
  }
  if (cVar1 == '\x04') {
    FUN_00277230(param_1 + 0x20);
    return;
  }
  if (cVar1 == '\x05') {
    FUN_0025d720(param_1 + 0x20);
    return;
  }
  return;
}

