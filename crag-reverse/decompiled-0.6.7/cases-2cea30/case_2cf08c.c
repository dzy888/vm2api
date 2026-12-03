
/* WARNING: Control flow encountered bad instruction data */

void case_2cf08c(long param_1,long param_2,undefined2 param_3)

{
  undefined1 uVar1;
  char in_AL;
  long unaff_RBX;
  
  out(*(undefined1 *)(param_2 + 4),param_3);
  if (in_AL != -0x30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = in(param_3);
  *(undefined1 *)(param_1 + 4) = uVar1;
  *(long *)(unaff_RBX + 0x10) = param_2 + 9;
  return;
}

