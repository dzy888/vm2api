// FUN_00249630

void FUN_00249630(long *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    iVar2 = (int)param_1[1];
joined_r0x0024966e:
    if (iVar2 == 2) {
      return;
    }
    FUN_00284730(param_1 + 1);
    return;
  }
  if ((int)*param_1 != 1) {
    return;
  }
  cVar1 = (char)param_1[99];
  if (cVar1 == '\x04') {
                    /* try { // try from 0024968a to 0024968e has its CatchHandler @ 002496aa */
    FUN_0024e580(param_1 + 100);
  }
  else if (cVar1 != '\x03') {
    if (cVar1 != '\0') {
      return;
    }
    iVar2 = (int)param_1[1];
    goto joined_r0x0024966e;
  }
                    /* try { // try from 00249696 to 0024969a has its CatchHandler @ 002496c0 */
  FUN_00284730(param_1 + 0x32);
  *(undefined1 *)((long)param_1 + 0x319) = 0;
  return;
}

