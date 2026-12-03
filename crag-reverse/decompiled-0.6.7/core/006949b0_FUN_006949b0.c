// FUN_006949b0

void FUN_006949b0(void)

{
  code *pcVar1;
  
  FUN_006bbe50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

