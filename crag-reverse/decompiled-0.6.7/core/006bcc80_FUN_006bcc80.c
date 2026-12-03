// FUN_006bcc80

void FUN_006bcc80(void)

{
  code *pcVar1;
  
  FUN_006bcc90();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

