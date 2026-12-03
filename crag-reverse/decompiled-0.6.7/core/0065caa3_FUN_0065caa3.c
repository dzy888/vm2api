// FUN_0065caa3

void FUN_0065caa3(void)

{
  code *pcVar1;
  
  FUN_0065cab0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

