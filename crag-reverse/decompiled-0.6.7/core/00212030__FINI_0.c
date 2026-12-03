// _FINI_0

void _FINI_0(void)

{
  if (DAT_00715e70 != '\0') {
    return;
  }
  if (PTR___cxa_finalize_00713ad8 != (undefined *)0x0) {
    __cxa_finalize(PTR_LOOP_007150b8);
  }
  FUN_00211fc0();
  DAT_00715e70 = 1;
  return;
}

