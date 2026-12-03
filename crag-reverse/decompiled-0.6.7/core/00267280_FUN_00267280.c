// FUN_00267280

void FUN_00267280(long param_1)

{
  if (*(char *)(param_1 + 0x30) == '\x03') {
    FUN_00250000(param_1 + 0x48);
    return;
  }
  if (*(char *)(param_1 + 0x30) == '\x04') {
    FUN_00268060(param_1 + 0x38);
    return;
  }
  return;
}

