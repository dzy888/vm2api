// FUN_006b36f0

void FUN_006b36f0(long *param_1)

{
  long *plVar1;
  long lVar2;
  long local_78 [2];
  long local_68;
  ulong local_60 [3];
  long local_48;
  ulong local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  long local_20;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    local_20 = 0;
  }
  else {
    local_48 = param_1[1];
    local_20 = param_1[2];
    local_60[1] = 0;
    local_38 = 0;
    local_60[2] = lVar2;
    local_30 = lVar2;
    local_28 = local_48;
  }
  local_60[0] = (ulong)(lVar2 != 0);
  local_40 = local_60[0];
  while( true ) {
    FUN_006b37b0(local_78,local_60);
    if (local_78[0] == 0) break;
    if (*(char *)(local_78[0] + local_68 * 0x10) == -1) {
      lVar2 = local_78[0] + local_68 * 0x10;
      plVar1 = *(long **)(lVar2 + 8);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 006b3783 to 006b3787 has its CatchHandler @ 006b3793 */
        FUN_006a4100(*(undefined8 *)(lVar2 + 8));
      }
    }
  }
  return;
}

