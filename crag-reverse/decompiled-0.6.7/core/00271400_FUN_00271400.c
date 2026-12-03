// FUN_00271400

void FUN_00271400(long *param_1)

{
  if (*(char *)((long)param_1 + 0x351) == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  else if (*(char *)((long)param_1 + 0x351) == '\x03') {
                    /* try { // try from 0027141b to 0027141f has its CatchHandler @ 0027143c */
    FUN_00286240(param_1 + 0x13);
    *(undefined1 *)((long)param_1 + 0x354) = 0;
    return;
  }
  return;
}

