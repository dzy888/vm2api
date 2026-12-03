// FUN_006bcde0

void FUN_006bcde0(void)

{
  code *pcVar1;
  
  FUN_006bcdf0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

