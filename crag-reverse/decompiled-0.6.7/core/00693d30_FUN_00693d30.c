// FUN_00693d30

void FUN_00693d30(void)

{
  code *pcVar1;
  
  FUN_00693d40();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

