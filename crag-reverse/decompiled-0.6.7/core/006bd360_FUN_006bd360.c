// FUN_006bd360

void FUN_006bd360(void)

{
  code *pcVar1;
  
  FUN_006bcc80();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

