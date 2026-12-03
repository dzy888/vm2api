// FUN_00249580

void FUN_00249580(long *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    iVar2 = (int)param_1[1];
joined_r0x002495be:
    if (iVar2 == 2) {
      return;
    }
    FUN_00284640(param_1 + 1);
    return;
  }
  if ((int)*param_1 != 1) {
    return;
  }
  cVar1 = (char)param_1[0xc3];
  if (cVar1 == '\x04') {
                    /* try { // try from 002495da to 002495de has its CatchHandler @ 002495fa */
    FUN_0024e580(param_1 + 0xc4);
  }
  else if (cVar1 != '\x03') {
    if (cVar1 != '\0') {
      return;
    }
    iVar2 = (int)param_1[1];
    goto joined_r0x002495be;
  }
                    /* try { // try from 002495e6 to 002495ea has its CatchHandler @ 00249610 */
  FUN_00284640(param_1 + 0x62);
  *(undefined1 *)((long)param_1 + 0x619) = 0;
  return;
}

