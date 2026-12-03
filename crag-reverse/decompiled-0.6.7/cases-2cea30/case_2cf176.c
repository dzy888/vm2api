
/* WARNING: Control flow encountered bad instruction data */

void case_2cf176(void)

{
  char cVar1;
  long in_RAX;
  char in_CL;
  undefined4 *unaff_RBX;
  undefined8 *puVar2;
  undefined8 *unaff_RBP;
  undefined8 uStack_10;
  
  *(char *)(in_RAX + -1) = *(char *)(in_RAX + -1) + in_CL;
  puVar2 = (undefined8 *)((long)register0x00000020 + -8);
  cVar1 = '\x17';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *unaff_RBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  LOCK();
  *unaff_RBX = (int)((long)register0x00000020 + -8);
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

