// FUN_00272b80

void FUN_00272b80(long param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x60);
  if (cVar1 != '\x04') {
    if (cVar1 != '\x03') {
      if (cVar1 != '\0') {
        return;
      }
      goto LAB_00272bb7;
    }
                    /* try { // try from 00272ba5 to 00272ba9 has its CatchHandler @ 00272bc6 */
    FUN_00286b90(param_1 + 0x70);
  }
                    /* try { // try from 00272bae to 00272bb2 has its CatchHandler @ 00272bd4 */
  FUN_0024ee30(param_1 + 0x50);
  param_1 = param_1 + 0x28;
LAB_00272bb7:
  FUN_00282350(param_1);
  return;
}

