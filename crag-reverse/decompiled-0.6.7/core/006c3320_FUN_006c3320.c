// FUN_006c3320

void FUN_006c3320(void)

{
  int iVar1;
  
  iVar1 = DAT_00715408;
  DAT_0071540c = DAT_0071540c + -1;
  if (DAT_0071540c == 0) {
    DAT_00715400 = 0;
    LOCK();
    DAT_00715408 = 0;
    UNLOCK();
    if (iVar1 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715408,0x81,1);
      return;
    }
  }
  return;
}

