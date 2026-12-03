// FUN_002706a0

void FUN_002706a0(long *param_1)

{
  if (*(char *)((long)param_1 + 0x341) == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  else if (*(char *)((long)param_1 + 0x341) == '\x03') {
                    /* try { // try from 002706bb to 002706bf has its CatchHandler @ 002706dc */
    FUN_00286240(param_1 + 0x11);
    *(undefined1 *)((long)param_1 + 0x344) = 0;
    return;
  }
  return;
}

