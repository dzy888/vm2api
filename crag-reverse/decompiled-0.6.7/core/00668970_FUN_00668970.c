// FUN_00668970

code * FUN_00668970(void)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  pcVar1 = (code *)(*(code *)PTR_dlsym_00713be0)(0,"getrandom");
  if (pcVar1 == (code *)0x0) {
    return (code *)0xffffffffffffffff;
  }
  lVar2 = (*pcVar1)(1,0,0);
  if (lVar2 < 0) {
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if (*piVar3 == 0x26) {
      return (code *)0xffffffffffffffff;
    }
    if (*piVar3 == 1) {
      return (code *)0xffffffffffffffff;
    }
  }
  return pcVar1;
}

