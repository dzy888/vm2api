// FUN_006cd900

void FUN_006cd900(void)

{
  code *pcVar1;
  
  FUN_006cd910();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

