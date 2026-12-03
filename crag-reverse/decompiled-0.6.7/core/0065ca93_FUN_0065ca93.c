// FUN_0065ca93

void FUN_0065ca93(void)

{
  code *pcVar1;
  
  FUN_0065ca40(&DAT_001795a5);
  FUN_0065cab0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

