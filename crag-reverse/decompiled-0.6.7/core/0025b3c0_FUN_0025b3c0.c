// FUN_0025b3c0

undefined8 FUN_0025b3c0(ulong param_1)

{
  int iVar1;
  char cVar2;
  undefined8 in_RAX;
  undefined8 uVar3;
  
  if (((param_1 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar2 = FUN_00694c00();
    if (cVar2 == '\0') {
      DAT_00715164 = 1;
    }
  }
  iVar1 = DAT_00715160;
  LOCK();
  DAT_00715160 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    uVar3 = (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715160,0x81,1,in_RAX);
    return uVar3;
  }
  return in_RAX;
}

