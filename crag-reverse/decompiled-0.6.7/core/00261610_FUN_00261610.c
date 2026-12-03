// FUN_00261610

void FUN_00261610(long *param_1)

{
  if ((char)param_1[0x2b] == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  else if ((char)param_1[0x2b] == '\x03') {
    if (*(char *)((long)param_1 + 0x151) == '\x03') {
      if ((char)param_1[0x28] == '\x03') {
                    /* try { // try from 00261683 to 00261687 has its CatchHandler @ 002616bd */
        FUN_00262560(param_1 + 0x1a);
      }
                    /* try { // try from 002616a4 to 002616a6 has its CatchHandler @ 002616fa */
      (**(code **)(param_1[0x10] + 0x20))(param_1[0x13],param_1[0x11],param_1[0x12]);
      *(undefined1 *)(param_1 + 0x2a) = 0;
    }
    else if (*(char *)((long)param_1 + 0x151) == '\0') {
                    /* try { // try from 00261657 to 00261659 has its CatchHandler @ 00261713 */
      (**(code **)(param_1[0x14] + 0x20))(param_1[0x17],param_1[0x15],param_1[0x16]);
    }
    *(undefined1 *)((long)param_1 + 0x159) = 0;
  }
  return;
}

