// FUN_00245c40

void FUN_00245c40(char *param_1)

{
  if (*param_1 == -1) {
    return;
  }
                    /* try { // try from 00245c49 to 00245c50 has its CatchHandler @ 00245c6c */
  FUN_00283980();
  FUN_00283980(param_1 + 0x20);
  return;
}

