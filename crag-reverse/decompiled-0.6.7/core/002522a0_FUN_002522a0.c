// FUN_002522a0

void FUN_002522a0(undefined8 *param_1)

{
                    /* try { // try from 002522b6 to 002522ba has its CatchHandler @ 002522da */
  FUN_00284b50(param_1[1],(ulong)(param_1[3] - param_1[1]) >> 5);
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

