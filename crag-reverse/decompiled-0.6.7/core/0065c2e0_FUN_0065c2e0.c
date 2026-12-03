// FUN_0065c2e0

void FUN_0065c2e0(void)

{
  code *pcVar1;
  
  FUN_0065c2f0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

