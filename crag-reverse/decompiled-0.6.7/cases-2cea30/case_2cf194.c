
/* WARNING: Control flow encountered bad instruction data */

void case_2cf194(void)

{
  long in_RCX;
  char in_CF;
  
  *(char *)(in_RCX + -0x75) = (*(char *)(in_RCX + -0x75) - (char)in_RCX) - in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

